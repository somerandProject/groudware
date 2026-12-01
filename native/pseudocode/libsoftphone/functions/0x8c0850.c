// rea decompile_all
// name: Softphone::IPC::ContactItem::fromJson
// address: 0x8c0850
// body: available
// range: 0x8c0850-0x8c0c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::ContactItem::fromJson(ali::json::dict const&) */

void __thiscall Softphone::IPC::ContactItem::fromJson(ContactItem *this,dict *param_1)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *in_x8;
  undefined8 *puVar7;
  char *local_148;
  undefined4 local_140;
  long local_138;
  undefined4 local_130;
  long local_128;
  undefined4 local_120;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined4 *local_e0;
  int local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  long local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  long local_70;
  undefined8 uStack_68;
  
  if (((ContactType::cloudUsername()::val & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&ContactType::cloudUsername()::val), iVar5 != 0)) {
    DAT_01456ce0 = 0;
    ContactType::cloudUsername()::val = &PTR_LAB_013c6ce0;
    __cxa_guard_release(&ContactType::cloudUsername()::val);
  }
  uVar4 = DAT_01456ce0;
  *(undefined1 *)((long)in_x8 + 0x1c) = 0;
  in_x8[2] = (undefined1 *)((long)in_x8 + 0x1c);
  *in_x8 = &PTR_LAB_013c6ce0;
  *(undefined1 *)((long)in_x8 + 0x2c) = 0;
  *(undefined1 *)((long)in_x8 + 0x3c) = 0;
  puVar7 = in_x8 + 6;
  *puVar7 = (undefined1 *)((long)in_x8 + 0x3c);
  *(undefined4 *)(in_x8 + 1) = uVar4;
  in_x8[4] = (undefined1 *)((long)in_x8 + 0x2c);
  *(undefined4 *)(in_x8 + 3) = 0;
  *(undefined4 *)(in_x8 + 5) = 0;
  *(undefined4 *)(in_x8 + 7) = 0;
  *(undefined1 *)((long)in_x8 + 0x4c) = 0;
  in_x8[8] = (undefined1 *)((long)in_x8 + 0x4c);
  *(undefined4 *)(in_x8 + 9) = 0;
                    /* try { // try from 008c08f8 to 008c096f has its CatchHandler @ 008c0cd8 */
  iVar5 = FUN_0070c664(this,&Property::TYPE);
  piVar2 = &DAT_0148bbe8;
  if (iVar5 != *(int *)(this + 8)) {
    piVar2 = (int *)(*(long *)this + (long)iVar5 * 0x28 + 0x10);
  }
  piVar3 = piVar2 + 2;
  if (*piVar2 != 1) {
    piVar3 = (int *)&DAT_0148bc10;
  }
  local_d8 = piVar3[2];
  local_e0 = &DAT_002bc31a;
  if (*(undefined4 **)piVar3 != (undefined4 *)0x0) {
    local_e0 = *(undefined4 **)piVar3;
  }
  FUN_00888ac4(&local_128,&local_e0);
  *(undefined4 *)(in_x8 + 1) = local_120;
                    /* try { // try from 008c0978 to 008c0abb has its CatchHandler @ 008c0cdc */
  iVar5 = FUN_0070c664(this,&Property::CLOUD_ID);
  piVar2 = &DAT_0148bbe8;
  if (iVar5 != *(int *)(this + 8)) {
    piVar2 = (int *)(*(long *)this + (long)iVar5 * 0x28 + 0x10);
  }
  piVar3 = piVar2 + 2;
  if (*piVar2 != 1) {
    piVar3 = (int *)&DAT_0148bc10;
  }
  FUN_0121cbc8(in_x8 + 4,piVar3,0,0x7fffffff);
  if (*(int *)(in_x8 + 1) == 0) {
    iVar5 = FUN_0070c664(this,&Property::CLOUD_USERNAME);
    piVar2 = &DAT_0148bbe8;
    if (iVar5 != *(int *)(this + 8)) {
      piVar2 = (int *)(*(long *)this + (long)iVar5 * 0x28 + 0x10);
    }
    piVar3 = piVar2 + 2;
    if (*piVar2 != 1) {
      piVar3 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(in_x8 + 2,piVar3,0,0x7fffffff);
    iVar5 = FUN_0070c664(this,&Property::NETWORK_ID);
    piVar2 = &DAT_0148bbe8;
    if (iVar5 != *(int *)(this + 8)) {
      piVar2 = (int *)(*(long *)this + (long)iVar5 * 0x28 + 0x10);
    }
    piVar3 = piVar2 + 2;
    if (*piVar2 != 1) {
      piVar3 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(puVar7,piVar3,0,0x7fffffff);
    if (*(int *)(in_x8 + 7) == 0) {
      local_70 = (long)&uStack_68 + 4;
      uStack_68 = 0;
                    /* try { // try from 008c0ad0 to 008c0afb has its CatchHandler @ 008c0cb4 */
      uVar6 = FUN_0108f990(0);
      FUN_01092c1c(&local_128,
                   "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/shared/IPC/IPCTypes.cpp",
                   0x610000004d,&local_70,0,uVar6);
      FUN_0121c4d4(&local_70);
      if (local_128 != 0) {
        local_70 = 0;
        uStack_c8 = 3;
        local_d0 = &DAT_0029b1fb;
        uStack_88 = CONCAT44(uStack_c4,3);
        uStack_68 = uStack_68 & 0xffffffff00000000;
        local_80 = 0;
        uStack_78 = 0;
        local_90 = &DAT_0029b1fb;
                    /* try { // try from 008c0b3c to 008c0b9f has its CatchHandler @ 008c0cc4 */
        FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
        lVar1 = local_128 + 0x40;
        uStack_98 = uStack_68;
        local_a0 = local_70;
        FUN_0117db64(lVar1,&local_a0);
        uStack_b8 = CONCAT44(uStack_74,uStack_78);
        local_a8 = 0x31;
        local_b0 = "ContactItem::fromJson network ID was not provided";
        local_c0 = local_80;
        FUN_0117d7a0(lVar1,&local_b0,&local_c0);
        FUN_0117dc58(lVar1,&local_d0);
      }
      FUN_0109275c(&local_128);
      local_140 = 8;
      local_148 = "provCode";
                    /* try { // try from 008c0bbc to 008c0bf7 has its CatchHandler @ 008c0cd4 */
      FUN_00c521a8(&local_90,&local_148);
      FUN_00c521f0(&local_138,&local_90);
      uVar4 = local_130;
      local_70 = local_138;
      local_138 = 0;
      local_130 = 0;
      uStack_68 = CONCAT44(uStack_68._4_4_,uVar4);
      FUN_0121c414(&local_80,&local_70);
                    /* try { // try from 008c0bf8 to 008c0c07 has its CatchHandler @ 008c0ca4 */
      FUN_008c0cf0(&local_128,&local_80);
      FUN_0121c4d4(&local_80);
                    /* try { // try from 008c0c14 to 008c0c23 has its CatchHandler @ 008c0c94 */
      FUN_0121cbc8(puVar7,auStack_110,0,0x7fffffff);
      FUN_0121c4d4(auStack_f0);
      FUN_0121c4d4(auStack_100);
      FUN_0121c4d4(auStack_110);
      FUN_0121c4d4(&local_128);
    }
  }
  else if (*(int *)(in_x8 + 1) == 1) {
    iVar5 = FUN_0070c664(this,&Property::URI);
    piVar2 = &DAT_0148bbe8;
    if (iVar5 != *(int *)(this + 8)) {
      piVar2 = (int *)(*(long *)this + (long)iVar5 * 0x28 + 0x10);
    }
    piVar3 = piVar2 + 2;
    if (*piVar2 != 1) {
      piVar3 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(in_x8 + 8,piVar3,0,0x7fffffff);
  }
  return;
}

