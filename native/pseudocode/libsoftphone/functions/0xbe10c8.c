// rea decompile_all
// name: FUN_00be10c8
// address: 0xbe10c8
// body: available
// range: 0xbe10c8-0xbe13d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00be10c8(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  void *__s;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined1 auStack_a8 [16];
  void *local_98;
  undefined8 local_90;
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  void *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  char *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  char *local_40;
  uint local_38;
  
  local_88 = DAT_014696d0;
  local_80 = DAT_014696d8;
  FUN_0121c414(&local_40,&local_88);
                    /* try { // try from 00be1108 to 00be1117 has its CatchHandler @ 00be1424 */
  FUN_00be153c(&local_68,param_1,&local_40);
  FUN_0121c4d4(&local_40);
  if (*(int *)(local_68 + 1) == 0) {
    uVar5 = 1;
    puVar6 = local_68;
    goto LAB_00be137c;
  }
                    /* try { // try from 00be112c to 00be1133 has its CatchHandler @ 00be1420 */
  FUN_00c71034(auStack_a8);
                    /* try { // try from 00be1134 to 00be1147 has its CatchHandler @ 00be141c */
  local_38 = __strlen_chk("eventHistory.db",0x10);
  local_38 = local_38 & ((int)local_38 >> 0x1f ^ 0xffffffffU);
  local_40 = "eventHistory.db";
                    /* try { // try from 00be1154 to 00be115f has its CatchHandler @ 00be1400 */
  FUN_00963450(auStack_a8,&local_40);
  local_88 = local_7c;
  local_80 = 0;
  local_7c[0] = 0;
  FUN_0121c688(&local_88,auStack_a8);
  local_70 = local_90;
  local_78 = local_98;
  local_98 = (void *)0x0;
  local_90 = 0;
  local_60 = (char *)((long)&local_58 + 4);
  uVar5 = *local_68;
  uVar1 = *(undefined4 *)(local_68 + 1);
  local_58 = 0;
                    /* try { // try from 00be11b0 to 00be11bb has its CatchHandler @ 00be13dc */
  FUN_010816cc(&local_88,&local_60,local_70 & 0xffffffff);
  local_40 = "";
  if (local_60 != (char *)0x0) {
    local_40 = local_60;
  }
  local_38 = (undefined4)local_58;
                    /* try { // try from 00be11e4 to 00be11ef has its CatchHandler @ 00be13d8 */
  local_50 = uVar5;
  local_48 = uVar1;
  FUN_0107fcc4(&local_40,&local_50);
  FUN_0121c4d4(&local_60);
  if ((int)local_70 != 0) {
    iVar2 = (int)local_70 + -1;
    local_70 = CONCAT44(local_70._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_78 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_70;
      local_70._4_4_ = (int)(local_70 >> 0x20);
      local_70 = CONCAT44(local_70._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_78 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_70._4_4_ != 0) {
    memset(local_78,0,(long)local_70._4_4_ << 4);
  }
  if (local_78 != (void *)0x0) {
    operator_delete__(local_78);
  }
  local_78 = (void *)0xffffffffffffffff;
  local_70 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_88);
  if ((int)local_90 != 0) {
    iVar2 = (int)local_90 + -1;
    local_90 = CONCAT44(local_90._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_98 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_90;
      local_90._4_4_ = (int)(local_90 >> 0x20);
      local_90 = CONCAT44(local_90._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_98 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_90._4_4_ != 0) {
    memset(local_98,0,(long)local_90._4_4_ << 4);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  local_90 = 0x3fffffff7fffffff;
  local_98 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_a8);
                    /* try { // try from 00be12f0 to 00be12ff has its CatchHandler @ 00be13d4 */
  __strlen_chk("callRecordings",0xf);
  local_88 = (undefined1 *)0x0;
                    /* try { // try from 00be1308 to 00be1363 has its CatchHandler @ 00be1438 */
  iVar2 = FUN_00fbf53c(*(undefined8 *)(param_1 + 0x110),
                       "SELECT 1 FROM sqlite_master WHERE type=\'table\' AND name=?",0xffffffff,
                       &local_88,0);
  if (iVar2 == 0) {
    FUN_00fbb430(local_88,1,"callRecordings",0xffffffff,0);
    iVar2 = FUN_00fb8884(local_88);
    FUN_00fb7518(local_88);
    if ((iVar2 != 100) || (uVar3 = FUN_00be1b48(param_1), (uVar3 & 1) != 0)) goto LAB_00be1368;
    uVar5 = 0;
  }
  else {
LAB_00be1368:
    uVar5 = 1;
  }
  puVar6 = local_68;
  if (local_68 == (undefined8 *)0x0) {
    return uVar5;
  }
LAB_00be137c:
  *(undefined4 *)(puVar6 + 1) = 0;
  __s = (void *)*puVar6;
  if (*(int *)((long)puVar6 + 0xc) != 0) {
    memset(__s,0,(long)*(int *)((long)puVar6 + 0xc));
    __s = (void *)*puVar6;
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  operator_delete(puVar6);
  return uVar5;
}

