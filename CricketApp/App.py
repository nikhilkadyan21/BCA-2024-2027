import tkinter as tk
from tkinter import ttk

root = tk.Tk()
root.title('Cricket Record Management System')
root.geometry('1536x1024')
root.configure(bg='#eef1f5')

# Sidebar
sidebar = tk.Frame(root, bg='#0b2b5a', width=210)
sidebar.pack(side='left', fill='y')
sidebar.pack_propagate(False)

logo = tk.Label(sidebar, text='🏏', font=('Segoe UI Emoji', 48), bg='#0b2b5a', fg='white')
logo.pack(pady=20)

menu = ['Dashboard','Add Player','Add Match','View Players','View Matches','Statistics','Backup / Export','About']
for i,m in enumerate(menu):
    bg = '#163d73' if i==0 else '#0b2b5a'
    fg = '#8cff8c' if i==1 else 'white'
    b = tk.Button(sidebar,text='  '+m,anchor='w',bg=bg,fg=fg,bd=0,font=('Segoe UI',12,'bold'))
    b.pack(fill='x',padx=8,pady=4,ipady=14)

# Main area
main = tk.Frame(root,bg='#eef1f5')
main.pack(side='left',fill='both',expand=True)

header = tk.Frame(main,bg='white',height=165)
header.pack(fill='x')
header.pack_propagate(False)

left = tk.Frame(header,bg='white')
left.pack(side='left',padx=30,pady=20)

tk.Label(left,text='CRICKET RECORD',font=('Segoe UI',32,'bold'),fg='#0b2b5a',bg='white').pack(anchor='w')
tk.Label(left,text='MANAGEMENT APP',font=('Segoe UI',24,'bold'),fg='#2f8f46',bg='white').pack(anchor='w')
tk.Label(left,text='Maintain Every Match. Celebrate Every Player.',font=('Segoe UI',16),fg='#334',bg='white').pack(anchor='w',pady=8)

canvas = tk.Canvas(header,width=620,height=165,bg='#2f6f2f',highlightthickness=0)
canvas.pack(side='right')
canvas.create_rectangle(0,0,620,165,fill='#2b3f54')
canvas.create_oval(150,30,550,170,fill='#7abf3a',outline='')
canvas.create_rectangle(300,70,320,130,fill='#d8c08a')
canvas.create_rectangle(325,70,345,130,fill='#d8c08a')

# stats cards
cards = tk.Frame(main,bg='#eef1f5')
cards.pack(fill='x',padx=20,pady=18)
for title,val,color in [('Total Players','24','#2f8f46'),('Total Matches','15','#2673d8'),('Total Runs','2850','#8a45d8'),('Total Wickets','156','#f39c12')]:
    c=tk.Frame(cards,bg='white',width=300,height=120,bd=1,relief='solid')
    c.pack(side='left',padx=10)
    c.pack_propagate(False)
    tk.Label(c,text=title,font=('Segoe UI',14),fg='#556',bg='white').pack(pady=(25,0))
    tk.Label(c,text=val,font=('Segoe UI',28,'bold'),fg=color,bg='white').pack()

# content sections
body=tk.Frame(main,bg='#eef1f5')
body.pack(fill='both',expand=True,padx=20)

for idx,title in enumerate(['ADD PLAYER','ADD MATCH','QUICK ACTIONS']):
    f=tk.Frame(body,bg='white',bd=1,relief='solid',width=460 if idx<2 else 320,height=420)
    f.grid(row=0,column=idx,padx=10,sticky='n')
    f.grid_propagate(False)
    tk.Label(f,text=title,font=('Segoe UI',18,'bold'),fg='#2f8f46' if idx!=1 else '#2673d8',bg='white').pack(anchor='w',padx=20,pady=20)
    if idx<2:
        for j in range(5):
            e=ttk.Entry(f,width=36)
            e.pack(padx=20,pady=10,ipady=8)
        tk.Button(f,text='Save',bg='#2f8f46' if idx==0 else '#2673d8',fg='white',font=('Segoe UI',12,'bold')).pack(side='left',padx=20,pady=20,ipadx=30,ipady=8)
        tk.Button(f,text='Clear',bg='#f3f4f6',fg='#333',font=('Segoe UI',12,'bold')).pack(side='left',padx=10,pady=20,ipadx=30,ipady=8)
    else:
        for t in ['View All Players','View All Matches','Player Statistics','Match Statistics']:
            tk.Button(f,text=t,bg='white',fg='#2673d8',font=('Segoe UI',12),bd=1,relief='solid').pack(fill='x',padx=20,pady=8,ipady=10)

footer=tk.Frame(main,bg='white',height=50)
footer.pack(fill='x',side='bottom')
tk.Label(footer,text='Friday, 17 May 2024',bg='white',font=('Segoe UI',12)).pack(side='left',padx=20,pady=10)
tk.Label(footer,text='Database: cricket_records.db',bg='white',font=('Segoe UI',12)).pack(side='left',padx=150)
tk.Label(footer,text='Developed for Cricket Lovers ♥',bg='white',font=('Segoe UI',12),fg='#2f8f46').pack(side='right',padx=20)

root.mainloop()