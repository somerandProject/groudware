// rea decompile_all
// name: FUN_00c853e0
// address: 0xc853e0
// body: available
// range: 0xc853e0-0xc85613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00c853e0(long param_1,long *param_2,long param_3)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  char *local_e0;
  undefined4 local_d8;
  long local_d0;
  undefined8 uStack_c8;
  void **local_c0;
  undefined1 *puStack_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  void *local_50;
  undefined8 local_48;
  char *local_40;
  uint local_38;
  char *local_18;
  
  local_c0 = &local_50;
  puStack_b8 = local_ac;
  local_50 = (void *)0x0;
  local_48 = 0;
  local_a8 = local_9c;
  local_18 = (char *)0x0;
  local_b0 = 0;
  local_98 = local_8c;
  local_ac[0] = 0;
  local_a0 = 0;
  local_88 = local_7c;
  local_9c[0] = 0;
  local_90 = 0;
  local_78 = local_6c;
  local_8c[0] = 0;
  local_80 = 0;
  local_7c[0] = 0;
  local_70 = 0;
  local_6c[0] = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_68 = 0;
  if (*(int *)(param_3 + 8) < 1) {
    local_d0 = (long)&uStack_c8 + 4;
    local_40 = 
    "SELECT id,calendarId,ownerAccount,title,description,eventStartDate,eventEndDate FROM CalendarEvents"
    ;
    uStack_c8 = 0;
    local_38 = 99;
                    /* try { // try from 00c854b8 to 00c854cf has its CatchHandler @ 00c8561c */
    FUN_0117dc58(&local_d0,&local_40);
    FUN_0117dc58(&local_d0,&local_40);
  }
  else {
    local_d8 = 0x6d;
    local_e0 = 
    "SELECT id,calendarId,ownerAccount,title,description,eventStartDate,eventEndDate FROM CalendarEvents WHERE %{}"
    ;
                    /* try { // try from 00c85484 to 00c85493 has its CatchHandler @ 00c85618 */
    FUN_006ea124(&local_d0,&local_e0,param_3);
  }
                    /* try { // try from 00c854d4 to 00c854db has its CatchHandler @ 00c85630 */
  FUN_00980e08(&local_18,local_d0);
  FUN_0121c4d4(&local_d0);
  pcVar5 = local_18;
  if (local_18 == (char *)0x0) {
    local_38 = 0;
    pcVar5 = "";
  }
  else {
                    /* try { // try from 00c854f0 to 00c854fb has its CatchHandler @ 00c85614 */
    local_38 = __strlen_chk(local_18,0xffffffffffffffff);
    local_38 = local_38 & ((int)local_38 >> 0x1f ^ 0xffffffffU);
  }
                    /* try { // try from 00c8551c to 00c85533 has its CatchHandler @ 00c85628 */
  local_40 = pcVar5;
  uVar1 = FUN_00b68814(param_1 + 8,&local_40,&LAB_00c85664,&local_c0);
  pvVar2 = (void *)*param_2;
  lVar6 = param_2[1];
  *param_2 = (long)local_50;
  param_2[1] = local_48;
  local_50 = pvVar2;
  local_48 = lVar6;
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(&local_a8);
  FUN_0121c4d4(&puStack_b8);
                    /* try { // try from 00c85584 to 00c85587 has its CatchHandler @ 00c85624 */
  FUN_00fb00a0(local_18);
  if ((int)local_48 != 0) {
    uVar4 = (long)(int)local_48 - 1;
    uVar3 = (uint)uVar4;
    local_48 = CONCAT44(local_48._4_4_,uVar3);
    (*(code *)**(undefined8 **)((long)local_50 + uVar4 * 0x80))();
    while (uVar3 != 0) {
      lVar6 = (long)(int)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar6 + -1));
      (*(code *)**(undefined8 **)((long)local_50 + (lVar6 + -1) * 0x80))();
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar3;
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 7);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return uVar1 & 1;
}

