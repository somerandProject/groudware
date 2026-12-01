// rea decompile_all
// name: FUN_0096a9c8
// address: 0x96a9c8
// body: available
// range: 0x96a9c8-0x96ac07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096a9c8(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  void *local_118 [2];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  void *local_58;
  char *local_50;
  undefined8 uStack_48;
  
  lVar4 = *param_2;
  if (*(int *)(lVar4 + 0x30) == 0) {
    if (*(int *)(lVar4 + 8) == 1) {
      lVar4 = FUN_00bb8570();
      if (*(char *)(lVar4 + 8) != '\0') {
        uStack_48 = 0xc;
        local_50 = "legacy:calls";
        FUN_0096c0d4(local_118,&local_50);
        pvVar3 = local_118[0];
        lVar4 = *param_2;
        if (local_118[0] != (void *)0x0) {
          *(int *)((long)local_118[0] + 0x68) = *(int *)((long)local_118[0] + 0x68) + 1;
        }
                    /* try { // try from 0096aa5c to 0096aa6b has its CatchHandler @ 0096ac14 */
        FUN_0121cbc8(lVar4 + 0x28,local_118[0],0,0x7fffffff);
        if (pvVar3 != (void *)0x0) {
          if (*(int *)((long)pvVar3 + 100) == 2) {
                    /* try { // try from 0096aa7c to 0096aa83 has its CatchHandler @ 0096ac0c */
            FUN_0096bf10(pvVar3);
          }
          iVar1 = *(int *)((long)pvVar3 + 0x68);
          iVar2 = iVar1 + -1;
          *(int *)((long)pvVar3 + 0x68) = iVar2;
          if (iVar2 == 0 || iVar1 < 1) {
            FUN_0096cc04(pvVar3);
            operator_delete(pvVar3);
          }
        }
        lVar4 = *param_2;
        *param_1 = lVar4;
        if (lVar4 != 0) {
          *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
        }
        if (local_118[0] == (void *)0x0) {
          return;
        }
        if (*(int *)((long)local_118[0] + 100) == 2) {
                    /* try { // try from 0096aad0 to 0096aad7 has its CatchHandler @ 0096ac08 */
          FUN_0096bf10(local_118[0]);
        }
        iVar1 = *(int *)((long)local_118[0] + 0x68);
        iVar2 = iVar1 + -1;
        *(int *)((long)local_118[0] + 0x68) = iVar2;
        if (iVar2 == 0 || iVar1 < 1) {
          FUN_0096cc04(local_118[0]);
          operator_delete(local_118[0]);
          return;
        }
        return;
      }
      lVar4 = *param_2;
    }
    FUN_0096b83c(local_118,*(undefined8 *)(lVar4 + 0x80));
                    /* try { // try from 0096ab0c to 0096ab1b has its CatchHandler @ 0096ac40 */
    FUN_0096c414(&local_58,local_118,1);
                    /* try { // try from 0096ab24 to 0096ab2f has its CatchHandler @ 0096ac30 */
    FUN_0121cbc8(lVar4 + 0x28,local_58,0,0x7fffffff);
    if (local_58 != (void *)0x0) {
      if (*(int *)((long)local_58 + 100) == 2) {
                    /* try { // try from 0096ab44 to 0096ab4b has its CatchHandler @ 0096ac10 */
        FUN_0096bf10(local_58);
      }
      iVar1 = *(int *)((long)local_58 + 0x68);
      iVar2 = iVar1 + -1;
      *(int *)((long)local_58 + 0x68) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        FUN_0096cc04(local_58);
        operator_delete(local_58);
      }
    }
    FUN_006b7208(auStack_68);
    FUN_0121c4d4(auStack_78);
    FUN_0121c4d4(auStack_88);
    FUN_0121c4d4(auStack_98);
    FUN_0121c4d4(auStack_a8);
    FUN_0121c4d4(auStack_b8);
    FUN_0121c4d4(auStack_c8);
    FUN_0121c4d4(auStack_d8);
    FUN_0121c4d4(auStack_e8);
    FUN_0121c4d4(auStack_f8);
    FUN_0121c4d4(auStack_108);
    FUN_0121c4d4(local_118);
    lVar4 = *param_2;
    *param_1 = lVar4;
    if (lVar4 != 0) {
      *(int *)(lVar4 + 0xa4) = *(int *)(lVar4 + 0xa4) + 1;
    }
  }
  else {
    iVar1 = *(int *)(lVar4 + 0xa4);
    *param_1 = lVar4;
    *(int *)(lVar4 + 0xa4) = iVar1 + 1;
  }
  return;
}

