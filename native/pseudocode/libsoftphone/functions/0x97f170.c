// rea decompile_all
// name: FUN_0097f170
// address: 0x97f170
// body: available
// range: 0x97f170-0x97f787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097f170(undefined8 *param_1,long param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  short *psVar6;
  short *psVar7;
  undefined8 *puVar8;
  char *local_118;
  int local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  undefined1 auStack_e8 [16];
  void *local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  void *local_b8;
  undefined8 local_b0;
  char *local_a8;
  int local_a0;
  void *local_98;
  undefined8 local_90;
  char *local_88;
  undefined8 local_80;
  
  FUN_0097a3c8(param_1,param_3);
  puVar1 = param_1 + 0x15;
                    /* try { // try from 0097f1b0 to 0097f1bb has its CatchHandler @ 0097f828 */
  FUN_00b67f80(puVar1,param_4);
  puVar8 = param_1 + 0x18;
  *param_1 = &PTR_FUN_013cfc50;
                    /* try { // try from 0097f1cc to 0097f1df has its CatchHandler @ 0097f820 */
  FUN_0121c350(puVar8,param_2,0,0x7fffffff);
                    /* try { // try from 0097f1e8 to 0097f1f3 has its CatchHandler @ 0097f818 */
  FUN_0078413c(param_1 + 0x1a,param_2 + 0x10);
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x30] = 0;
  if (*(int *)(param_5 + 1) != 0) {
    local_a8 = (char *)*param_5;
                    /* try { // try from 0097f274 to 0097f27f has its CatchHandler @ 0097f804 */
    local_a0 = *(int *)(param_5 + 1);
    FUN_0121c414(&local_c8,&local_a8);
                    /* try { // try from 0097f280 to 0097f28b has its CatchHandler @ 0097f7f4 */
    uVar4 = FUN_00b681e8(puVar1,&local_c8);
    FUN_0121c4d4(&local_c8);
    if ((uVar4 & 1) == 0) {
      return;
    }
  }
                    /* try { // try from 0097f2b0 to 0097f2bb has its CatchHandler @ 0097f80c */
  FUN_012351d4(param_2);
  if (param_1[0x17] == 0) {
    local_88 = (char *)((long)&local_80 + 4);
    local_80 = 0;
                    /* try { // try from 0097f348 to 0097f353 has its CatchHandler @ 0097f790 */
    FUN_010816cc(puVar8,&local_88,*(undefined4 *)(param_1 + 0x1b));
    local_c8 = (long)&local_c0 + 4;
    local_a8 = "";
    if (local_88 != (char *)0x0) {
      local_a8 = local_88;
    }
    local_c0 = 0;
    local_a0 = (undefined4)local_80;
                    /* try { // try from 0097f378 to 0097f383 has its CatchHandler @ 0097f78c */
    FUN_0121d03c(&local_c8,&local_a8);
                    /* try { // try from 0097f38c to 0097f38f has its CatchHandler @ 0097f788 */
    iVar3 = FUN_00fc428c(local_c8,param_1 + 0x16);
  }
  else {
    local_88 = (char *)((long)&local_80 + 4);
    local_80 = 0;
                    /* try { // try from 0097f2dc to 0097f2e7 has its CatchHandler @ 0097f7a8 */
    FUN_010816cc(puVar8,&local_88,*(undefined4 *)(param_1 + 0x1b));
    local_c8 = (long)&local_c0 + 4;
    local_a8 = "";
    if (local_88 != (char *)0x0) {
      local_a8 = local_88;
    }
    local_c0 = 0;
    local_a0 = (undefined4)local_80;
                    /* try { // try from 0097f30c to 0097f317 has its CatchHandler @ 0097f798 */
    FUN_0121d03c(&local_c8,&local_a8);
                    /* try { // try from 0097f32c to 0097f333 has its CatchHandler @ 0097f794 */
    iVar3 = thunk_FUN_00fc4298(local_c8,param_1 + 0x16,6,
                               *(undefined8 *)(*(long *)param_1[0x17] + 0x18));
  }
  FUN_0121c4d4(&local_c8);
  FUN_0121c4d4(&local_88);
  if (iVar3 == 0) {
    local_a0 = 0x18;
    local_a8 = "PRAGMA synchronous = OFF";
                    /* try { // try from 0097f3bc to 0097f3fb has its CatchHandler @ 0097f810 */
    FUN_00b68814(puVar1,&local_a8,0,0);
    local_a0 = 0x18;
    local_a8 = "PRAGMA foreign_keys = ON";
    FUN_00b68814(puVar1,&local_a8,0,0);
    uVar4 = FUN_0097f958(param_1);
    if ((uVar4 & 1) != 0) {
      return;
    }
  }
                    /* try { // try from 0097f400 to 0097f417 has its CatchHandler @ 0097f7f0 */
  FUN_0121c350(&local_a8,param_2,0,0x7fffffff);
                    /* try { // try from 0097f41c to 0097f427 has its CatchHandler @ 0097f7e8 */
  FUN_0078413c(&local_98,param_2 + 0x10);
  lVar5 = (long)(int)local_90;
  local_90 = CONCAT44(local_90._4_4_,(int)(lVar5 + -1));
  FUN_0121c4d4((void *)((long)local_98 + (lVar5 + -1) * 0x10));
                    /* try { // try from 0097f440 to 0097f457 has its CatchHandler @ 0097f7e4 */
  FUN_0121c350(auStack_e8,&local_a8,0,0x7fffffff);
                    /* try { // try from 0097f45c to 0097f467 has its CatchHandler @ 0097f7d4 */
  FUN_0078413c(&local_d8,&local_98);
  lVar5 = *(long *)(param_2 + 0x10) + (long)*(int *)(param_2 + 0x18) * 0x10;
  local_108 = "%{}.%{}";
  local_100 = 7;
  local_110 = *(int *)(lVar5 + -8);
  psVar7 = *(short **)(lVar5 + -0x10);
  if (local_110 == 2) {
    psVar6 = (short *)&DAT_002bc31a;
    if (psVar7 != (short *)0x0) {
      psVar6 = psVar7;
    }
    if (*psVar6 == 0x2e2e) {
      iVar3 = 2;
      goto LAB_0097f520;
    }
  }
  else if (local_110 == 1) {
    psVar6 = (short *)&DAT_002bc31a;
    if (psVar7 != (short *)0x0) {
      psVar6 = psVar7;
    }
    if ((char)*psVar6 == '.') {
      iVar3 = 1;
      goto LAB_0097f520;
    }
  }
  psVar6 = (short *)&DAT_002bc31a;
  if (psVar7 != (short *)0x0) {
    psVar6 = psVar7;
  }
  lVar5 = 0;
  do {
    if ((long)local_110 + -1 + lVar5 == -1) {
      iVar3 = local_110;
      goto LAB_0097f520;
    }
    lVar2 = lVar5 + (long)local_110 + -1;
    lVar5 = lVar5 + -1;
  } while (*(char *)((long)psVar6 + lVar2) != '.');
  iVar3 = local_110 + (int)lVar5;
LAB_0097f520:
  if (iVar3 != local_110) {
    iVar3 = iVar3 + 1;
  }
  local_110 = local_110 - iVar3;
  local_118 = (char *)((long)psVar6 + (long)iVar3);
                    /* try { // try from 0097f538 to 0097f54f has its CatchHandler @ 0097f7c4 */
  FUN_0067d0ac(&local_f8,&local_108,&PTR_s_eventHistoryBackup_013cfc20,&local_118);
  local_88 = "";
  if (local_f8 != (char *)0x0) {
    local_88 = local_f8;
  }
  local_80 = CONCAT44(local_80._4_4_,local_f0);
                    /* try { // try from 0097f568 to 0097f573 has its CatchHandler @ 0097f7b4 */
  FUN_00963450(auStack_e8,&local_88);
  local_c8 = (long)&local_c0 + 4;
  local_c0 = local_c0 & 0xffffff0000000000;
  FUN_0121c688(&local_c8,auStack_e8);
  local_b0 = local_d0;
  local_b8 = local_d8;
  local_d8 = (void *)0x0;
  local_d0 = 0;
  FUN_0121cd54(&local_a8,&local_c8,0,0x7fffffff);
  FUN_0072ec74(&local_98,&local_b8);
  if ((int)local_b0 != 0) {
    iVar3 = (int)local_b0 + -1;
    local_b0 = CONCAT44(local_b0._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_b8 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar5 = (long)(int)local_b0;
      local_b0._4_4_ = (int)((ulong)local_b0 >> 0x20);
      local_b0 = CONCAT44(local_b0._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_b8 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_b0._4_4_ != 0) {
    memset(local_b8,0,(long)local_b0._4_4_ << 4);
  }
  if (local_b8 != (void *)0x0) {
    operator_delete__(local_b8);
  }
  local_b8 = (void *)0xffffffffffffffff;
  local_b0 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_c8);
  FUN_0121c4d4(&local_f8);
  if ((int)local_d0 != 0) {
    iVar3 = (int)local_d0 + -1;
    local_d0 = CONCAT44(local_d0._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_d8 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar5 = (long)(int)local_d0;
      local_d0._4_4_ = (int)((ulong)local_d0 >> 0x20);
      local_d0 = CONCAT44(local_d0._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_d8 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_d0._4_4_ != 0) {
    memset(local_d8,0,(long)local_d0._4_4_ << 4);
  }
  if (local_d8 != (void *)0x0) {
    operator_delete__(local_d8);
  }
  local_d0 = 0x3fffffff7fffffff;
  local_d8 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_e8);
                    /* try { // try from 0097f6cc to 0097f6eb has its CatchHandler @ 0097f830 */
  FUN_012351d4(&local_a8);
  FUN_00805324(param_2,&local_a8,1);
  FUN_009806cc(param_1);
  if ((int)local_90 != 0) {
    iVar3 = (int)local_90 + -1;
    local_90 = CONCAT44(local_90._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_98 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar5 = (long)(int)local_90;
      local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
      local_90 = CONCAT44(local_90._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_98 + (lVar5 + -1) * 0x10));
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
  FUN_0121c4d4(&local_a8);
  return;
}

