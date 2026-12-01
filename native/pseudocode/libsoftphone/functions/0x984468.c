// rea decompile_all
// name: FUN_00984468
// address: 0x984468
// body: available
// range: 0x984468-0x9848af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00984468(long param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  char *local_158;
  undefined4 local_150;
  undefined4 *local_148;
  uint local_140;
  undefined4 *local_138;
  uint local_130;
  undefined4 *local_128;
  uint local_120;
  undefined4 *local_118;
  uint local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined8 local_f0;
  void *local_e0;
  undefined8 local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined4 local_c0;
  void *local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 *local_60;
  undefined4 local_58;
  
  local_70 = (undefined4 *)local_64;
  local_68 = 0;
  local_64[0] = 0;
  local_88 = 2;
  local_90 = &DAT_0029c0a5;
                    /* try { // try from 009844b4 to 009844bf has its CatchHandler @ 00984958 */
  FUN_009826d4(auStack_80,param_1,param_2,&local_90);
  local_d0 = local_c4;
  local_f0 = 0;
  local_e0 = (void *)0x0;
  local_d8 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  local_c8 = 0;
  local_c4[0] = 0;
  local_c0 = 0;
  uStack_b0 = 0;
  local_b8 = (void *)0x0;
  uStack_a0 = 0;
  local_a8 = (void *)0x0;
  local_98 = 0;
  if (*(char *)(param_3 + 0x33) == '\0') {
                    /* try { // try from 00984518 to 00984527 has its CatchHandler @ 009848f4 */
    FUN_00980d2c(*(double *)(param_3 + 0x2bU & 0xfffffffffffffff8) + -0.0001,&local_60,
                 " AND e.timestamp < %.15g ");
    local_118 = local_60;
    if (local_60 == (undefined4 *)0x0) {
      local_110 = 0;
      local_118 = &DAT_002bc31a;
    }
    else {
                    /* try { // try from 00984530 to 0098453b has its CatchHandler @ 009848b4 */
      local_110 = __strlen_chk(local_60,0xffffffffffffffff);
      local_110 = local_110 & ((int)local_110 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00984558 to 00984563 has its CatchHandler @ 009848e0 */
    FUN_0121d03c(auStack_80,&local_118);
                    /* try { // try from 00984568 to 0098456b has its CatchHandler @ 009848dc */
    FUN_00fb00a0(local_60);
  }
  if (*(char *)(param_3 + 0x23) == '\0') {
                    /* try { // try from 00984588 to 00984597 has its CatchHandler @ 009848d8 */
    FUN_00980d2c(*(double *)(param_3 + 0x1bU & 0xfffffffffffffff8) + -0.0001,&local_60,
                 " AND e.timestamp >= %.15g ");
    local_128 = local_60;
    if (local_60 == (undefined4 *)0x0) {
      local_120 = 0;
      local_128 = &DAT_002bc31a;
    }
    else {
                    /* try { // try from 009845a0 to 009845ab has its CatchHandler @ 009848b0 */
      local_120 = __strlen_chk(local_60,0xffffffffffffffff);
      local_120 = local_120 & ((int)local_120 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 009845c8 to 009845d3 has its CatchHandler @ 009848c4 */
    FUN_0121d03c(auStack_80,&local_128);
                    /* try { // try from 009845d8 to 009845db has its CatchHandler @ 009848b8 */
    FUN_00fb00a0(local_60);
  }
  lVar5 = *(long *)(param_3 + 0x38);
  if (lVar5 != 0) {
                    /* try { // try from 00984600 to 0098460f has its CatchHandler @ 0098492c */
    FUN_00980d2c(*(double *)(lVar5 + 0x40) + -0.0001,*(double *)(lVar5 + 0x40) + 0.0001,&local_60,
                 " AND (e.timestamp < %.15g OR (e.timestamp <= %.15g AND e.eventId < %ld))",
                 *(undefined8 *)(lVar5 + 0x20));
    local_138 = local_60;
    if (local_60 == (undefined4 *)0x0) {
      local_130 = 0;
      local_138 = &DAT_002bc31a;
    }
    else {
                    /* try { // try from 00984618 to 00984623 has its CatchHandler @ 009848c0 */
      local_130 = __strlen_chk(local_60,0xffffffffffffffff);
      local_130 = local_130 & ((int)local_130 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00984640 to 0098464b has its CatchHandler @ 00984918 */
    FUN_0121d03c(auStack_80,&local_138);
                    /* try { // try from 00984650 to 00984653 has its CatchHandler @ 00984914 */
    FUN_00fb00a0(local_60);
  }
  lVar5 = *(long *)(param_3 + 0x40);
  if (lVar5 != 0) {
                    /* try { // try from 00984674 to 00984683 has its CatchHandler @ 00984910 */
    FUN_00980d2c(*(double *)(lVar5 + 0x40) + 0.0001,*(double *)(lVar5 + 0x40) + -0.0001,&local_60,
                 " AND (e.timestamp > %.15g OR (e.timestamp >= %.15g AND e.eventId > %ld))",
                 *(undefined8 *)(lVar5 + 0x20));
    local_148 = local_60;
    if (local_60 == (undefined4 *)0x0) {
      local_140 = 0;
      local_148 = &DAT_002bc31a;
    }
    else {
                    /* try { // try from 0098468c to 00984697 has its CatchHandler @ 009848bc */
      local_140 = __strlen_chk(local_60,0xffffffffffffffff);
      local_140 = local_140 & ((int)local_140 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 009846b4 to 009846bf has its CatchHandler @ 009848fc */
    FUN_0121d03c(auStack_80,&local_148);
                    /* try { // try from 009846c4 to 009846c7 has its CatchHandler @ 009848f8 */
    FUN_00fb00a0(local_60);
  }
  local_150 = 0x3d;
  local_158 = "SELECT COUNT(*) FROM Events e WHERE %{} ORDER BY e.timestamp ";
                    /* try { // try from 009846dc to 009846eb has its CatchHandler @ 00984934 */
  FUN_00652d10(&local_60,&local_158,auStack_80);
  FUN_0121cd54(&local_70,&local_60,0,0x7fffffff);
  FUN_0121c4d4(&local_60);
  local_60 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    local_60 = local_70;
  }
  local_58 = local_68;
                    /* try { // try from 0098472c to 0098473f has its CatchHandler @ 00984930 */
  uVar4 = FUN_00b68814(param_1 + 0xa8,&local_60,&LAB_009831e0,&local_108);
  uVar1 = local_98;
  if ((int)uStack_a0 != 0) {
    iVar2 = (int)uStack_a0 + -1;
    uStack_a0 = CONCAT44(uStack_a0._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_a8 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar5 = (long)(int)uStack_a0;
      uStack_a0._4_4_ = (int)((ulong)uStack_a0 >> 0x20);
      uStack_a0 = CONCAT44(uStack_a0._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_a8 + (lVar5 + -1) * 0x10));
    }
  }
  if (uStack_a0._4_4_ != 0) {
    memset(local_a8,0,(long)uStack_a0._4_4_ << 4);
  }
  if (local_a8 != (void *)0x0) {
    operator_delete__(local_a8);
  }
  local_a8 = (void *)0xffffffffffffffff;
  uStack_a0 = 0x3fffffff7fffffff;
  if ((int)uStack_b0 != 0) {
    iVar2 = (int)uStack_b0 + -1;
    uStack_b0 = CONCAT44(uStack_b0._4_4_,iVar2);
    FUN_0121c4d4((long)local_b8 + (long)iVar2 * 0x18 + 8);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar5 = (long)(int)uStack_b0;
      uStack_b0._4_4_ = (int)((ulong)uStack_b0 >> 0x20);
      uStack_b0 = CONCAT44(uStack_b0._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((long)local_b8 + (lVar5 + -1) * 0x18 + 8);
    }
  }
  if (uStack_b0._4_4_ != 0) {
    memset(local_b8,0,(long)uStack_b0._4_4_ * 0x18);
  }
  if (local_b8 != (void *)0x0) {
    operator_delete__(local_b8);
  }
  uStack_b0 = 0x3fffffff7fffffff;
  local_b8 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_d0);
  uVar3 = local_d8._4_4_;
  lVar5 = (long)(int)local_d8._4_4_;
  local_d8 = (ulong)local_d8._4_4_ << 0x20;
  if (uVar3 != 0) {
    memset(local_e0,0,lVar5 << 3);
  }
  if (local_e0 != (void *)0x0) {
    operator_delete__(local_e0);
  }
  if ((uVar4 & 1) == 0) {
    uVar1 = 0xffffffff;
  }
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(&local_70);
  return uVar1;
}

