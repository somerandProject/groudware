// rea decompile_all
// name: FUN_00c84118
// address: 0xc84118
// body: available
// range: 0xc84118-0xc84553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c84118(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined1 auStack_f0 [16];
  void *local_e0;
  undefined8 local_d8;
  long local_d0;
  undefined8 local_c8;
  void *local_c0;
  undefined8 local_b8;
  char *local_b0;
  undefined4 local_a8;
  void *local_a0;
  undefined8 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 local_68;
  
  puVar1 = param_1 + 1;
  FUN_00b67f80(puVar1,1);
  *param_1 = &PTR_LAB_013e2658;
                    /* try { // try from 00c84160 to 00c84173 has its CatchHandler @ 00c845c0 */
  FUN_0121c350(param_1 + 4,param_2,0,0x7fffffff);
                    /* try { // try from 00c8417c to 00c84187 has its CatchHandler @ 00c845b8 */
  FUN_0078413c(param_1 + 6,param_2 + 0x10);
  *(undefined4 *)(param_1 + 8) = 0x14;
                    /* try { // try from 00c84190 to 00c84197 has its CatchHandler @ 00c845b4 */
  FUN_012351d4(param_2);
  local_70 = (char *)((long)&local_68 + 4);
  local_68 = 0;
                    /* try { // try from 00c841a8 to 00c841b3 has its CatchHandler @ 00c845a8 */
  FUN_010816cc(param_1 + 4,&local_70,*(undefined4 *)(param_1 + 7));
  local_d0 = (long)&local_c8 + 4;
  local_b0 = "";
  if (local_70 != (char *)0x0) {
    local_b0 = local_70;
  }
  local_c8 = 0;
  local_a8 = (undefined4)local_68;
                    /* try { // try from 00c841e0 to 00c841eb has its CatchHandler @ 00c84598 */
  FUN_0121d03c(&local_d0,&local_b0);
                    /* try { // try from 00c841f4 to 00c841f7 has its CatchHandler @ 00c84594 */
  iVar2 = FUN_00fc428c(local_d0,param_1 + 2);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_70);
  if (iVar2 == 0) {
    local_a8 = 0x18;
    local_b0 = "PRAGMA synchronous = OFF";
                    /* try { // try from 00c84224 to 00c84263 has its CatchHandler @ 00c845c8 */
    FUN_00b68814(puVar1,&local_b0,0,0);
    local_a8 = 0x18;
    local_b0 = "PRAGMA foreign_keys = ON";
    FUN_00b68814(puVar1,&local_b0,0,0);
    uVar3 = FUN_00c8460c(param_1);
    if ((uVar3 & 1) != 0) {
      return;
    }
  }
  local_a8 = 7;
  local_b0 = "backup_";
                    /* try { // try from 00c8427c to 00c84287 has its CatchHandler @ 00c84590 */
  FUN_0121c414(&local_80,&local_b0);
  lVar4 = *(long *)(param_2 + 0x10) + (long)*(int *)(param_2 + 0x18) * 0x10;
  puVar5 = *(undefined4 **)(lVar4 + -0x10);
  local_88 = *(undefined4 *)(lVar4 + -8);
  local_90 = &DAT_002bc31a;
  if (puVar5 != (undefined4 *)0x0) {
    local_90 = puVar5;
  }
                    /* try { // try from 00c842ac to 00c842b7 has its CatchHandler @ 00c84588 */
  FUN_0121d03c(&local_80,&local_90);
                    /* try { // try from 00c842b8 to 00c842cf has its CatchHandler @ 00c84580 */
  FUN_0121c350(&local_b0,param_2,0,0x7fffffff);
                    /* try { // try from 00c842d4 to 00c842df has its CatchHandler @ 00c84578 */
  FUN_0078413c(&local_a0,param_2 + 0x10);
  lVar4 = (long)(int)local_98;
  local_98 = CONCAT44(local_98._4_4_,(int)(lVar4 + -1));
  FUN_0121c4d4((void *)((long)local_a0 + (lVar4 + -1) * 0x10));
                    /* try { // try from 00c842f8 to 00c8430f has its CatchHandler @ 00c84574 */
  FUN_0121c350(auStack_f0,&local_b0,0,0x7fffffff);
                    /* try { // try from 00c84314 to 00c8431f has its CatchHandler @ 00c84564 */
  FUN_0078413c(&local_e0,&local_a0);
  local_70 = (char *)&DAT_002bc31a;
  if (local_80 != (undefined4 *)0x0) {
    local_70 = (char *)local_80;
  }
  local_68 = CONCAT44(local_68._4_4_,local_78);
                    /* try { // try from 00c84338 to 00c84343 has its CatchHandler @ 00c84554 */
  FUN_00963450(auStack_f0,&local_70);
  local_d0 = (long)&local_c8 + 4;
  local_c8 = local_c8 & 0xffffff0000000000;
  FUN_0121c688(&local_d0,auStack_f0);
  local_b8 = local_d8;
  local_c0 = local_e0;
  local_e0 = (void *)0x0;
  local_d8 = 0;
  FUN_0121cd54(&local_b0,&local_d0,0,0x7fffffff);
  FUN_0072ec74(&local_a0,&local_c0);
  if ((int)local_b8 != 0) {
    iVar2 = (int)local_b8 + -1;
    local_b8 = CONCAT44(local_b8._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_c0 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_b8;
      local_b8._4_4_ = (int)((ulong)local_b8 >> 0x20);
      local_b8 = CONCAT44(local_b8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_c0 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_b8._4_4_ != 0) {
    memset(local_c0,0,(long)local_b8._4_4_ << 4);
  }
  if (local_c0 != (void *)0x0) {
    operator_delete__(local_c0);
  }
  local_c0 = (void *)0xffffffffffffffff;
  local_b8 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_d0);
  if ((int)local_d8 != 0) {
    iVar2 = (int)local_d8 + -1;
    local_d8 = CONCAT44(local_d8._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_e0 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_d8;
      local_d8._4_4_ = (int)((ulong)local_d8 >> 0x20);
      local_d8 = CONCAT44(local_d8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_e0 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_d8._4_4_ != 0) {
    memset(local_e0,0,(long)local_d8._4_4_ << 4);
  }
  if (local_e0 != (void *)0x0) {
    operator_delete__(local_e0);
  }
  local_d8 = 0x3fffffff7fffffff;
  local_e0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_f0);
                    /* try { // try from 00c84494 to 00c844b3 has its CatchHandler @ 00c845d0 */
  FUN_012351d4(&local_b0);
  FUN_00805324(param_2,&local_b0,1);
  FUN_00c8476c(param_1);
  if ((int)local_98 != 0) {
    iVar2 = (int)local_98 + -1;
    local_98 = CONCAT44(local_98._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_a0 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_98;
      local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
      local_98 = CONCAT44(local_98._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_a0 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_98._4_4_ != 0) {
    memset(local_a0,0,(long)local_98._4_4_ << 4);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  local_98 = 0x3fffffff7fffffff;
  local_a0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_80);
  return;
}

