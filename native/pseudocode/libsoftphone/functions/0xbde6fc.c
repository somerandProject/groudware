// rea decompile_all
// name: FUN_00bde6fc
// address: 0xbde6fc
// body: available
// range: 0xbde6fc-0xbdeb3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bde6fc(long param_1,long *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [16];
  void *local_b0;
  undefined8 local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  void *local_90;
  undefined8 local_88;
  undefined1 auStack_80 [16];
  void *local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  void *local_50;
  undefined8 local_48;
  
  FUN_00c71034(auStack_80);
                    /* try { // try from 00bde728 to 00bde73b has its CatchHandler @ 00bdeb88 */
  local_e8._0_4_ = __strlen_chk("eventHistory.db",0x10);
  local_e8._0_4_ = (uint)local_e8 & ((int)(uint)local_e8 >> 0x1f ^ 0xffffffffU);
  local_f0 = "eventHistory.db";
                    /* try { // try from 00bde748 to 00bde757 has its CatchHandler @ 00bdeb80 */
  FUN_00963450(auStack_80,&local_f0);
  local_60 = local_54;
  local_58 = 0;
  local_54[0] = 0;
  FUN_0121c688(&local_60,auStack_80);
  local_50 = local_70;
  local_48 = local_68;
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_80);
                    /* try { // try from 00bde7a4 to 00bde7ab has its CatchHandler @ 00bdeb78 */
  FUN_00c71034(auStack_c0);
                    /* try { // try from 00bde7ac to 00bde7bf has its CatchHandler @ 00bdeb74 */
  uVar5 = __strlen_chk("eventHistory_duplicate.db",0x1a);
  local_f0 = "eventHistory_duplicate.db";
  local_e8 = CONCAT44(local_e8._4_4_,uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU));
                    /* try { // try from 00bde7cc to 00bde7db has its CatchHandler @ 00bdeb60 */
  FUN_00963450(auStack_c0,&local_f0);
  local_a0 = local_94;
  local_98 = 0;
  local_94[0] = 0;
  FUN_0121c688(&local_a0,auStack_c0);
  local_88 = local_a8;
  local_a8 = 0x3fffffff7fffffff;
  local_90 = local_b0;
  local_b0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_c0);
                    /* try { // try from 00bde820 to 00bde82f has its CatchHandler @ 00bdeb5c */
  FUN_00805324(&local_60,&local_a0,1);
  uVar5 = *(uint *)(param_2 + 1);
  if ((int)uVar5 < 1) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    uVar10 = uVar5;
    do {
      uVar3 = uVar10 >> 1;
      if (*(int *)(*param_2 + (long)(int)(uVar3 + uVar8) * 4) < 1) {
        uVar8 = uVar3 + uVar8 + 1;
        uVar3 = uVar10 + ~uVar3;
      }
      uVar10 = uVar3;
    } while (0 < (int)uVar3);
  }
  lVar12 = *(long *)(DAT_014693a0 + 0x128);
  if ((uVar8 == uVar5) || (*(int *)(*param_2 + (long)(int)uVar8 * 4) != 1)) {
                    /* try { // try from 00bde8a0 to 00bde8a7 has its CatchHandler @ 00bdeb54 */
    FUN_0122c3b8(&local_f0);
    local_100 = "proxy";
    local_f8 = 5;
                    /* try { // try from 00bde8c0 to 00bde8c7 has its CatchHandler @ 00bdeb44 */
    lVar6 = FUN_0081a9b4(lVar12 + 0x38,&local_100);
    local_110 = &DAT_00290322;
    local_108 = 2;
                    /* try { // try from 00bde8e0 to 00bde8e7 has its CatchHandler @ 00bdeb40 */
    puVar7 = (undefined8 *)FUN_0081a9b4(lVar6 + 0x10,&local_110);
    pcVar1 = (char *)*puVar7;
    uVar2 = puVar7[1];
    *puVar7 = local_f0;
    uVar9 = puVar7[2];
    uVar13 = puVar7[3];
    uVar11 = puVar7[4];
    puVar7[1] = local_e8;
    puVar7[2] = local_e0;
    *(undefined4 *)(puVar7 + 3) = (undefined4)local_d8;
    *(undefined4 *)((long)puVar7 + 0x1c) = local_d8._4_4_;
    uVar14 = puVar7[5];
    puVar7[4] = local_d0;
    *(undefined4 *)(puVar7 + 5) = (undefined4)local_c8;
    *(undefined4 *)((long)puVar7 + 0x2c) = local_c8._4_4_;
    local_f0 = pcVar1;
    local_e8 = uVar2;
    local_e0 = uVar9;
    local_d8 = uVar13;
    local_d0 = uVar11;
    local_c8 = uVar14;
    FUN_0122c6f4(&local_f0);
  }
                    /* try { // try from 00bde95c to 00bde963 has its CatchHandler @ 00bdeb58 */
  FUN_0122c814(&local_f0,lVar12 + 0x28);
  FUN_0121cd54(param_1 + 0xd0,&local_f0,0,0x7fffffff);
  FUN_0121c4d4(&local_f0);
  lVar12 = DAT_014693a0 + 0x198;
                    /* try { // try from 00bde98c to 00bde99f has its CatchHandler @ 00bdeb94 */
  FUN_00b7703c(DAT_014693a0 + 0x140,lVar12);
  FUN_0122c814(&local_f0,lVar12);
  FUN_0121cd54(param_1 + 0xe0,&local_f0,0,0x7fffffff);
  FUN_0121c4d4(&local_f0);
  lVar12 = DAT_014693a0 + 0x248;
                    /* try { // try from 00bde9c8 to 00bde9db has its CatchHandler @ 00bdeb90 */
  FUN_00b7703c(DAT_014693a0 + 0x1f0,lVar12);
  FUN_0122c814(&local_f0,lVar12);
  FUN_0121cd54(param_1 + 0xf0,&local_f0,0,0x7fffffff);
  FUN_0121c4d4(&local_f0);
  lVar12 = DAT_014693a0 + 0x2f8;
                    /* try { // try from 00bdea04 to 00bdea17 has its CatchHandler @ 00bdeb8c */
  FUN_00b7703c(DAT_014693a0 + 0x2a0,lVar12);
  FUN_0122c814(&local_f0,lVar12);
  FUN_0121cd54(param_1 + 0x100,&local_f0,0,0x7fffffff);
  FUN_0121c4d4(&local_f0);
  if ((int)local_88 != 0) {
    iVar4 = (int)local_88 + -1;
    local_88 = CONCAT44(local_88._4_4_,iVar4);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar4 * 0x10));
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      lVar12 = (long)(int)local_88;
      local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar12 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar12 + -1) * 0x10));
    }
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  local_88 = 0x3fffffff7fffffff;
  local_90 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_a0);
  if ((int)local_48 != 0) {
    iVar4 = (int)local_48 + -1;
    local_48 = CONCAT44(local_48._4_4_,iVar4);
    FUN_0121c4d4((void *)((long)local_50 + (long)iVar4 * 0x10));
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      lVar12 = (long)(int)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar12 + -1));
      FUN_0121c4d4((void *)((long)local_50 + (lVar12 + -1) * 0x10));
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 4);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  local_48 = 0x3fffffff7fffffff;
  local_50 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_60);
  return;
}

