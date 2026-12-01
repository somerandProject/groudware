// rea decompile_all
// name: FUN_010fa5bc
// address: 0x10fa5bc
// body: available
// range: 0x10fa5bc-0x10fa78b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010fa5bc(undefined8 *param_1,undefined4 *param_2,long param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined1 auStack_60 [16];
  
  puVar3 = operator_new(0xd8);
  *(undefined8 *)(puVar3 + 2) = 0;
  puVar3[6] = 0;
  *(undefined4 **)(puVar3 + 8) = puVar3 + 0xb;
  puVar3[0x34] = 1;
  *(undefined8 *)(puVar3 + 10) = 0;
  *(undefined4 **)(puVar3 + 0x12) = puVar3 + 0x15;
  *(undefined8 *)(puVar3 + 0xf) = 0;
  *(undefined8 *)(puVar3 + 0xd) = 0;
  *(undefined8 *)(puVar3 + 0x1d) = 0;
  *(undefined8 *)(puVar3 + 0x1b) = 0;
  puVar3[0xc] = 0;
  *(undefined4 **)(puVar3 + 0x16) = puVar3 + 0x19;
  *(undefined8 *)(puVar3 + 0x18) = 0;
  *(undefined1 *)(puVar3 + 7) = 0;
  *(undefined4 **)(puVar3 + 0x2e) = puVar3 + 0x31;
  *(undefined4 **)(puVar3 + 0x20) = puVar3 + 0x23;
  *(undefined8 *)(puVar3 + 0x22) = 0;
  uVar1 = *param_2;
  *(undefined2 *)(puVar3 + 0x11) = 0;
  *(undefined4 **)(puVar3 + 4) = puVar3 + 7;
  *(undefined8 *)(puVar3 + 0x14) = 0;
  puVar3[0x1a] = 0;
  *(undefined2 *)(puVar3 + 0x1f) = 0;
  *(undefined4 **)(puVar3 + 0x24) = puVar3 + 0x27;
  *(undefined8 *)(puVar3 + 0x26) = 0;
  puVar3[0x28] = 0;
  *(undefined8 *)(puVar3 + 0x2b) = 0;
  *(undefined8 *)(puVar3 + 0x29) = 0;
  *(undefined2 *)(puVar3 + 0x2d) = 0;
  *(undefined8 *)(puVar3 + 0x30) = 0;
  *(undefined8 *)(puVar3 + 0x32) = 0;
  *param_1 = puVar3;
  *puVar3 = uVar1;
  puVar3[1] = 2;
                    /* try { // try from 010fa698 to 010fa6cb has its CatchHandler @ 010fa790 */
  FUN_0121cbc8(puVar3 + 8,param_3,0,0x7fffffff);
  uVar7 = *(undefined8 *)(param_3 + 0x10);
  uVar4 = *(undefined8 *)(param_3 + 0x1e);
  *(undefined8 *)(puVar3 + 0xe) = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(puVar3 + 0xc) = uVar7;
  *(undefined8 *)((long)puVar3 + 0x3e) = uVar4;
  FUN_0121cbc8(puVar3 + 0x12,param_3 + 0x28,0,0x7fffffff);
  iVar2 = param_2[0x34];
  pvVar6 = *(void **)(puVar3 + 0x32);
  *(undefined4 **)(puVar3 + 0x32) = param_2;
  param_2[0x34] = iVar2 + 1;
  if (pvVar6 != (void *)0x0) {
    iVar2 = *(int *)((long)pvVar6 + 0xd0) + -1;
    *(int *)((long)pvVar6 + 0xd0) = iVar2;
    if (iVar2 == 0) {
      FUN_010f9d48(pvVar6);
      operator_delete(pvVar6);
    }
  }
  puVar3[2] = param_2[3];
                    /* try { // try from 010fa70c to 010fa717 has its CatchHandler @ 010fa78c */
  FUN_010fa7a4(auStack_60,puVar3);
  FUN_0121cd54(puVar3 + 4,auStack_60,0,0x7fffffff);
  FUN_0121c4d4(auStack_60);
  lVar5 = *(long *)(puVar3 + 0x32);
                    /* try { // try from 010fa740 to 010fa76f has its CatchHandler @ 010fa790 */
  FUN_0121cbc8(puVar3 + 0x24,lVar5 + 0x20,0,0x7fffffff);
  uVar7 = *(undefined8 *)(lVar5 + 0x38);
  uVar4 = *(undefined8 *)(lVar5 + 0x30);
  *(undefined8 *)((long)puVar3 + 0xae) = *(undefined8 *)(lVar5 + 0x3e);
  *(undefined8 *)(puVar3 + 0x2a) = uVar7;
  *(undefined8 *)(puVar3 + 0x28) = uVar4;
  FUN_0121cbc8(puVar3 + 0x2e,lVar5 + 0x48,0,0x7fffffff);
  return;
}

