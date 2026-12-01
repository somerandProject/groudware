// rea decompile_all
// name: FUN_00ac4858
// address: 0xac4858
// body: available
// range: 0xac4858-0xac4a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac4858(undefined8 *param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined2 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  
  param_1[5] = param_3;
  param_1[6] = param_2;
  *param_1 = &PTR_FUN_013d6ce8;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  puVar6 = param_1 + 7;
  *puVar6 = (undefined1 *)((long)param_1 + 0x44);
  if (param_4 == 0) {
                    /* try { // try from 00ac4924 to 00ac497b has its CatchHandler @ 00ac4a20 */
    puVar4 = operator_new(0x10);
    *puVar4 = 0;
    puVar4[1] = 0;
    FUN_00ac4a44(param_1 + 3);
    puVar5 = operator_new(0x30);
    *puVar5 = 0;
    *(undefined8 *)(puVar5 + 0x14) = 0;
    *(undefined8 *)(puVar5 + 8) = 0;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    *(undefined8 *)(puVar5 + 0xc) = 0;
    FUN_00ac4b44(param_1 + 1);
    FUN_0121cbc8(puVar6,*(long *)(param_2 + 0x308) + 0x58,0,0x7fffffff);
  }
  else {
    uVar1 = *(undefined8 *)(param_4 + 0x18);
    lVar2 = *(long *)(param_4 + 0x20);
    if (lVar2 == 0) {
      param_1[3] = uVar1;
      param_1[4] = 0;
    }
    else {
      FUN_013a0a00(1,lVar2 + 8);
      plVar7 = (long *)param_1[4];
      param_1[3] = uVar1;
      param_1[4] = lVar2;
      if ((plVar7 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar3 == 1)) {
                    /* try { // try from 00ac48f0 to 00ac48f7 has its CatchHandler @ 00ac4a18 */
        (**(code **)(*plVar7 + 0x10))(plVar7);
        iVar3 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
        if (iVar3 == 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
    }
    uVar1 = *(undefined8 *)(param_4 + 8);
    lVar2 = *(long *)(param_4 + 0x10);
    if (lVar2 != 0) {
      FUN_013a0a00(1,lVar2 + 8);
    }
    plVar7 = (long *)param_1[2];
    param_1[1] = uVar1;
    param_1[2] = lVar2;
    if ((plVar7 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar3 == 1)) {
                    /* try { // try from 00ac49c0 to 00ac49c7 has its CatchHandler @ 00ac4a1c */
      (**(code **)(*plVar7 + 0x10))(plVar7);
      iVar3 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
                    /* try { // try from 00ac49f0 to 00ac49ff has its CatchHandler @ 00ac4a20 */
    FUN_0121cbc8(puVar6,param_4 + 0x38,0,0x7fffffff);
  }
  return;
}

