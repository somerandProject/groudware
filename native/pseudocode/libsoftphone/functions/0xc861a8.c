// rea decompile_all
// name: FUN_00c861a8
// address: 0xc861a8
// body: available
// range: 0xc861a8-0xc863b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00c861a8(long param_1,long *param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  char *pcVar4;
  long lVar5;
  char *local_b0;
  undefined4 local_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  void **local_90;
  undefined1 *puStack_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined1 *local_68;
  undefined4 local_60;
  undefined1 local_5c [4];
  undefined8 local_58;
  void *local_50;
  undefined8 local_48;
  char *local_40;
  uint local_38;
  char *local_18;
  
  local_90 = &local_50;
  puStack_88 = local_7c;
  local_50 = (void *)0x0;
  local_48 = 0;
  local_78 = local_6c;
  local_18 = (char *)0x0;
  local_80 = 0;
  local_68 = local_5c;
  local_7c[0] = 0;
  local_70 = 0;
  local_6c[0] = 0;
  local_60 = 0;
  local_5c[0] = 0;
  local_58 = 0;
  if (*(int *)(param_3 + 8) < 1) {
    local_a0 = (undefined1 *)((long)&uStack_98 + 4);
    local_40 = "SELECT eventId,email,name FROM CalendarAttendees";
    uStack_98 = 0;
    local_38 = 0x30;
                    /* try { // try from 00c8625c to 00c86273 has its CatchHandler @ 00c863bc */
    FUN_0117dc58(&local_a0,&local_40);
    FUN_0117dc58(&local_a0,&local_40);
  }
  else {
    local_a8 = 0x3a;
    local_b0 = "SELECT eventId,email,name FROM CalendarAttendees WHERE %{}";
                    /* try { // try from 00c86228 to 00c86237 has its CatchHandler @ 00c863b8 */
    FUN_006ea124(&local_a0,&local_b0,param_3);
  }
                    /* try { // try from 00c86278 to 00c8627f has its CatchHandler @ 00c863d0 */
  FUN_00980e08(&local_18,local_a0);
  FUN_0121c4d4(&local_a0);
  pcVar4 = local_18;
  if (local_18 == (char *)0x0) {
    local_38 = 0;
    pcVar4 = "";
  }
  else {
                    /* try { // try from 00c86294 to 00c8629f has its CatchHandler @ 00c863b4 */
    local_38 = __strlen_chk(local_18,0xffffffffffffffff);
    local_38 = local_38 & ((int)local_38 >> 0x1f ^ 0xffffffffU);
  }
                    /* try { // try from 00c862c0 to 00c862d7 has its CatchHandler @ 00c863c8 */
  local_40 = pcVar4;
  uVar2 = FUN_00b68814(param_1 + 8,&local_40,&LAB_00c86404,&local_90);
  pvVar3 = (void *)*param_2;
  lVar5 = param_2[1];
  *param_2 = (long)local_50;
  param_2[1] = local_48;
  local_50 = pvVar3;
  local_48 = lVar5;
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&puStack_88);
                    /* try { // try from 00c86318 to 00c8631b has its CatchHandler @ 00c863c4 */
  FUN_00fb00a0(local_18);
  if ((int)local_48 != 0) {
    iVar1 = (int)local_48 + -1;
    local_48 = CONCAT44(local_48._4_4_,iVar1);
    (*(code *)**(undefined8 **)((long)local_50 + (long)iVar1 * 0x38))();
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar5 = (long)(int)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar5 + -1));
      (*(code *)**(undefined8 **)((long)local_50 + (lVar5 + -1) * 0x38))();
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ * 0x38);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return uVar2 & 1;
}

