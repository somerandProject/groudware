// rea decompile_all
// name: FUN_006b9e68
// address: 0x6b9e68
// body: available
// range: 0x6b9e68-0x6b9fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b9e68(undefined8 *param_1,long param_2)

{
  undefined1 **ppuVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  void *pvVar5;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined8 *local_a0;
  undefined1 auStack_90 [24];
  undefined8 *local_78;
  undefined1 auStack_68 [16];
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined1 *apuStack_48 [2];
  char local_31;
  
  FUN_006ba060(auStack_b0,param_2 + 8);
                    /* try { // try from 006b9e90 to 006b9e97 has its CatchHandler @ 006ba03c */
  pvVar5 = (void *)FUN_012a18cc(auStack_b0);
  if (pvVar5 == (void *)0x0) {
    *param_1 = 0;
  }
  else {
    iVar2 = *(int *)((long)pvVar5 + 0x68);
    *param_1 = pvVar5;
    *(int *)((long)pvVar5 + 0x68) = iVar2 + 2;
  }
  *(undefined1 *)((long)param_1 + 0x4c) = 0;
  param_1[8] = (undefined1 *)((long)param_1 + 0x4c);
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0x3f) = 1;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  if (pvVar5 != (void *)0x0) {
    if (*(int *)((long)pvVar5 + 100) == 2) {
                    /* try { // try from 006b9efc to 006b9f03 has its CatchHandler @ 006b9fe8 */
      FUN_0096bf10(pvVar5);
    }
    iVar2 = *(int *)((long)pvVar5 + 0x68);
    iVar3 = iVar2 + -1;
    *(int *)((long)pvVar5 + 0x68) = iVar3;
    if (iVar3 == 0 || iVar2 < 1) {
      FUN_0096cc04(pvVar5);
      operator_delete(pvVar5);
    }
  }
  local_78 = &DAT_013a97e0;
  FUN_0126cb58(auStack_68);
                    /* try { // try from 006b9f40 to 006b9f43 has its CatchHandler @ 006ba028 */
  bVar4 = FUN_00677928(param_2 + 0x28);
  *(byte *)(param_1 + 10) = bVar4 & 1;
                    /* try { // try from 006b9f50 to 006b9f57 has its CatchHandler @ 006ba024 */
  FUN_00658598(auStack_b0,param_2 + 0x18);
                    /* try { // try from 006b9f58 to 006b9f67 has its CatchHandler @ 006ba00c */
  FUN_006a2354(apuStack_48,auStack_b0);
  local_58 = (undefined1 *)((long)&uStack_50 + 4);
  ppuVar1 = apuStack_48;
  if (local_31 != '\0') {
    ppuVar1 = &local_58;
  }
  uStack_50 = 0;
                    /* try { // try from 006b9f80 to 006b9f8f has its CatchHandler @ 006b9fec */
  FUN_0121c350(auStack_c0,ppuVar1,0,0x7fffffff);
  FUN_0121c4d4(&local_58);
  if (local_31 == '\0') {
    FUN_0121c4d4(apuStack_48);
  }
  FUN_0121cd54(param_1 + 8,auStack_c0,0,0x7fffffff);
  FUN_0121c4d4(auStack_c0);
  local_a0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_90);
  return;
}

