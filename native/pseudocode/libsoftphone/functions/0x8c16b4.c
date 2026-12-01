// rea decompile_all
// name: Softphone::IPC::ContactItem::fromStreamParty
// address: 0x8c16b4
// body: available
// range: 0x8c16b4-0x8c1923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::ContactItem::fromStreamParty(Softphone::IPC::ContactType const&,
   Softphone::EventHistory::StreamParty const&) */

void __thiscall
Softphone::IPC::ContactItem::fromStreamParty
          (ContactItem *this,ContactType *param_1,StreamParty *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *in_x8;
  char *local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined4 local_68;
  undefined1 auStack_48 [8];
  
  local_e8 = "provCode";
  local_e0 = 8;
  FUN_00c521a8(auStack_48,&local_e8);
  FUN_00c521f0(&local_d8,auStack_48);
  local_70 = local_d8;
  local_d8 = 0;
  local_68 = local_d0;
  local_d0 = 0;
  FUN_0121c414(auStack_c8,&local_70);
                    /* try { // try from 008c1730 to 008c173b has its CatchHandler @ 008c1924 */
  FUN_008c0cf0(auStack_b8,auStack_c8);
  FUN_0121c4d4(auStack_c8);
  if (((ContactType::cloudUsername()::val & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&ContactType::cloudUsername()::val), iVar2 != 0)) {
    DAT_01456ce0 = 0;
    ContactType::cloudUsername()::val = &PTR_LAB_013c6ce0;
    __cxa_guard_release(&ContactType::cloudUsername()::val);
  }
  uVar1 = DAT_01456ce0;
  *(undefined1 *)((long)in_x8 + 0x1c) = 0;
  in_x8[2] = (undefined1 *)((long)in_x8 + 0x1c);
  *(undefined4 *)(in_x8 + 1) = uVar1;
  *(undefined1 *)((long)in_x8 + 0x2c) = 0;
  *in_x8 = &PTR_LAB_013c6ce0;
  in_x8[4] = (undefined1 *)((long)in_x8 + 0x2c);
  *(undefined1 *)((long)in_x8 + 0x3c) = 0;
  *(undefined1 *)((long)in_x8 + 0x4c) = 0;
  in_x8[8] = (undefined1 *)((long)in_x8 + 0x4c);
  *(undefined4 *)(in_x8 + 3) = 0;
  *(undefined4 *)(in_x8 + 5) = 0;
  in_x8[6] = (undefined1 *)((long)in_x8 + 0x3c);
  *(undefined4 *)(in_x8 + 7) = 0;
  *(undefined4 *)(in_x8 + 9) = 0;
                    /* try { // try from 008c17cc to 008c1857 has its CatchHandler @ 008c1938 */
  FUN_0121cbc8(in_x8 + 4,auStack_a0,0,0x7fffffff);
  if (*(int *)(this + 8) == 0) {
    if (((ContactType::cloudUsername()::val & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(&ContactType::cloudUsername()::val), iVar2 != 0)) {
      DAT_01456ce0 = 0;
      ContactType::cloudUsername()::val = &PTR_LAB_013c6ce0;
      __cxa_guard_release(&ContactType::cloudUsername()::val);
    }
    *(undefined4 *)(in_x8 + 1) = DAT_01456ce0;
    FUN_0121cbc8(in_x8 + 2,param_1 + 0x80,0,0x7fffffff);
    FUN_0121cbc8(in_x8 + 6,param_1 + 0x90,0,0x7fffffff);
  }
  else if (*(int *)(this + 8) == 1) {
    if (((ContactType::uri()::val & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(&ContactType::uri()::val), iVar2 != 0)) {
      ContactType::uri()::val = &PTR_LAB_013c6ce0;
      DAT_01456cf8 = 1;
      __cxa_guard_release(&ContactType::uri()::val);
    }
    *(undefined4 *)(in_x8 + 1) = DAT_01456cf8;
    FUN_0121cbc8(in_x8 + 8,param_1 + 0xa0,0,0x7fffffff);
  }
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b8);
  return;
}

