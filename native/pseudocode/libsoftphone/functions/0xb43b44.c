// rea decompile_all
// name: FUN_00b43b44
// address: 0xb43b44
// body: available
// range: 0xb43b44-0xb43de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b43b44(long *param_1,long *param_2,undefined8 param_3,int param_4)

{
  void *pvVar1;
  undefined8 *puVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  
  lVar7 = *param_2;
  if (*(char *)(lVar7 + 0x1c) != '\0') {
    pvVar1 = operator_new(0x18);
                    /* try { // try from 00b43b84 to 00b43b8b has its CatchHandler @ 00b43e2c */
    FUN_00b4eadc(pvVar1,lVar7);
    iVar6 = (int)param_1[7];
    if (iVar6 == *(int *)((long)param_1 + 0x3c)) {
                    /* try { // try from 00b43ba0 to 00b43baf has its CatchHandler @ 00b43e10 */
      FUN_00b453e0(param_1 + 6,(long)iVar6,0,pvVar1,1);
      iVar4 = (int)param_1[7];
    }
    else {
      iVar4 = iVar6 + 1;
      *(void **)(param_1[6] + (long)iVar6 * 8) = pvVar1;
      *(int *)(param_1 + 7) = iVar4;
    }
    plVar3 = param_1 + 8;
    uVar8 = *(undefined8 *)(param_1[6] + (long)(iVar4 + -1) * 8);
    puVar2 = operator_new(0x10);
    iVar6 = (int)param_1[9];
    iVar4 = *(int *)((long)param_1 + 0x4c);
    *puVar2 = &PTR_LAB_013d9ff8;
    puVar2[1] = uVar8;
    if (iVar6 == iVar4) {
                    /* try { // try from 00b43c00 to 00b43c13 has its CatchHandler @ 00b43e00 */
      FUN_00b45bbc(plVar3,(long)iVar6,0,puVar2,1);
    }
    else {
      *(undefined8 **)(param_1[8] + (long)iVar6 * 8) = puVar2;
      *(int *)(param_1 + 9) = iVar6 + 1;
    }
    iVar6 = *(int *)(lVar7 + 0x34);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(lVar7 + 0x30);
    if (iVar6 == 2) {
      iVar4 = (int)param_1[9];
      lVar7 = param_1[8];
      uVar8 = *(undefined8 *)(lVar7 + (long)(iVar4 + -1) * 8);
      puVar2 = operator_new(0x20);
      iVar6 = *(int *)((long)param_1 + 0x4c);
      *(undefined4 *)(puVar2 + 2) = 0;
      puVar2[3] = 0;
      *puVar2 = &PTR_LAB_013da2e0;
      puVar2[1] = uVar8;
      if (iVar4 == iVar6) {
                    /* try { // try from 00b43c78 to 00b43c8f has its CatchHandler @ 00b43de8 */
        FUN_00b45bbc(plVar3,iVar4,0,puVar2,1);
      }
      else {
        *(undefined8 **)(lVar7 + (long)iVar4 * 8) = puVar2;
        *(int *)(param_1 + 9) = iVar4 + 1;
      }
    }
    iVar4 = (int)param_1[9];
    lVar7 = param_1[8];
    uVar8 = *(undefined8 *)(lVar7 + (long)(iVar4 + -1) * 8);
    puVar2 = operator_new(0x28);
    *(undefined4 *)(puVar2 + 2) = 1;
    iVar6 = *(int *)((long)param_1 + 0x4c);
    puVar2[3] = 0;
    puVar2[4] = 0;
    param_1[0xd] = (long)puVar2;
    *puVar2 = &PTR_LAB_013da328;
    puVar2[1] = uVar8;
    if (iVar4 == iVar6) {
                    /* try { // try from 00b43ce8 to 00b43cff has its CatchHandler @ 00b43dfc */
      FUN_00b45bbc(plVar3,iVar4,0,puVar2,1);
      iVar9 = (int)param_1[9];
      iVar6 = *(int *)((long)param_1 + 0x4c);
    }
    else {
      iVar9 = iVar4 + 1;
      *(undefined8 **)(lVar7 + (long)iVar4 * 8) = puVar2;
      *(int *)(param_1 + 9) = iVar9;
    }
    lVar7 = param_1[8];
    uVar8 = *(undefined8 *)(lVar7 + (long)iVar9 * 8 + -8);
    puVar2 = operator_new(0x18);
    *(undefined1 *)(puVar2 + 2) = 0;
    param_1[0xe] = (long)puVar2;
    *puVar2 = &PTR_LAB_013da370;
    puVar2[1] = uVar8;
    if (iVar9 == iVar6) {
                    /* try { // try from 00b43d4c to 00b43d63 has its CatchHandler @ 00b43df8 */
      FUN_00b45bbc(plVar3,iVar6,0,puVar2,1);
    }
    else {
      *(undefined8 **)(lVar7 + (long)iVar9 * 8) = puVar2;
      *(int *)(param_1 + 9) = iVar9 + 1;
    }
    (**(code **)(*param_1 + 0x18))((float)param_4,param_1);
    plVar5 = (long *)*param_2;
    *param_2 = 0;
    plVar3 = (long *)param_1[5];
    param_1[5] = (long)plVar5;
    if ((plVar3 != plVar5) && (plVar3 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00b43dc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))();
      return;
    }
  }
  return;
}

