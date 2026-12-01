// rea decompile_all
// name: FUN_00a605bc
// address: 0xa605bc
// body: available
// range: 0xa605bc-0xa6083b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a605bc(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined4 *local_1a0;
  undefined4 local_198;
  undefined4 *local_190;
  undefined4 local_188;
  void *local_180;
  long *local_178;
  int local_170;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  void *local_48;
  
  lVar6 = *param_2;
  if ((*(int *)(lVar6 + 0x38) == 1) && (*(int *)(lVar6 + 0x30) != 0)) {
    local_178 = (long *)&DAT_002bc31a;
    if (*(long **)(lVar6 + 0x28) != (long *)0x0) {
      local_178 = *(long **)(lVar6 + 0x28);
    }
    local_170 = *(int *)(lVar6 + 0x30);
    FUN_0096c0d4(&local_48,&local_178);
    if (local_48 != (void *)0x0) {
                    /* try { // try from 00a6062c to 00a6063b has its CatchHandler @ 00a6089c */
      FUN_0121c350(&local_178,*param_2 + 0x48,0,0x7fffffff);
                    /* try { // try from 00a6063c to 00a60647 has its CatchHandler @ 00a60880 */
      FUN_010832b0(auStack_60,&local_178);
      FUN_0121c4d4(&local_178);
      local_180 = local_48;
      if (local_48 != (void *)0x0) {
        *(int *)((long)local_48 + 0x68) = *(int *)((long)local_48 + 0x68) + 1;
      }
                    /* try { // try from 00a60668 to 00a60677 has its CatchHandler @ 00a60868 */
      FUN_00a72f94(&local_178,&local_180,auStack_60);
      pvVar3 = local_180;
      if (local_180 != (void *)0x0) {
        if (*(int *)((long)local_180 + 100) == 2) {
                    /* try { // try from 00a6068c to 00a60693 has its CatchHandler @ 00a60840 */
          FUN_0096bf10(local_180);
        }
        iVar1 = *(int *)((long)pvVar3 + 0x68);
        iVar2 = iVar1 + -1;
        *(int *)((long)pvVar3 + 0x68) = iVar2;
        if (iVar2 == 0 || iVar1 < 1) {
          FUN_0096cc04(pvVar3);
          operator_delete(pvVar3);
        }
      }
                    /* try { // try from 00a606b4 to 00a606bf has its CatchHandler @ 00a60858 */
      FUN_00a73230(&local_1a0,&local_178);
      local_190 = &DAT_002bc31a;
      if (local_1a0 != (undefined4 *)0x0) {
        local_190 = local_1a0;
      }
      local_188 = local_198;
                    /* try { // try from 00a606d8 to 00a606e3 has its CatchHandler @ 00a60848 */
      FUN_00a6023c(param_1,&local_190);
      FUN_0121c4d4(&local_1a0);
      FUN_006b7208(auStack_70);
      FUN_0121c4d4(auStack_80);
      FUN_0121c4d4(auStack_90);
      FUN_0121c4d4(auStack_a0);
      FUN_0121c4d4(auStack_b0);
      FUN_0121c4d4(auStack_c0);
      FUN_0121c4d4(auStack_d0);
      FUN_0121c4d4(auStack_e0);
      FUN_0121c4d4(auStack_f0);
      FUN_0121c4d4(auStack_100);
      FUN_0121c4d4(auStack_110);
      FUN_0121c4d4(auStack_120);
      FUN_006ba13c(&local_178);
      FUN_0121c4d4(auStack_58);
      if (local_48 != (void *)0x0) {
        if (*(int *)((long)local_48 + 100) == 2) {
                    /* try { // try from 00a60784 to 00a6078b has its CatchHandler @ 00a6083c */
          FUN_0096bf10(local_48);
        }
        iVar1 = *(int *)((long)local_48 + 0x68);
        iVar2 = iVar1 + -1;
        *(int *)((long)local_48 + 0x68) = iVar2;
        if (iVar2 == 0 || iVar1 < 1) {
          FUN_0096cc04(local_48);
          operator_delete(local_48);
        }
      }
    }
  }
  puVar5 = *(undefined8 **)(param_1 + 0x70);
  if (puVar5 != (undefined8 *)0x0) {
    local_178 = (long *)*param_2;
    if (local_178 != (long *)0x0) {
      *(int *)((long)local_178 + 0xa4) = *(int *)((long)local_178 + 0xa4) + 1;
    }
                    /* try { // try from 00a607d8 to 00a607e3 has its CatchHandler @ 00a608a4 */
    (**(code **)*puVar5)(puVar5,param_1,&local_178);
    plVar4 = local_178;
    if (local_178 != (long *)0x0) {
      if ((int)local_178[0x14] - 1U < 2) {
                    /* try { // try from 00a607fc to 00a60803 has its CatchHandler @ 00a60844 */
        FUN_0096ea60(local_178);
      }
      iVar1 = *(int *)((long)plVar4 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar4 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  return;
}

