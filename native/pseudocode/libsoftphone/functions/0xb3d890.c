// rea decompile_all
// name: FUN_00b3d890
// address: 0xb3d890
// body: available
// range: 0xb3d890-0xb3da97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b3d890(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  long *plVar9;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined8 local_40;
  long *local_38;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar3 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x20);
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    FUN_0121c688(puVar3,param_4);
    puVar3[2] = *(undefined8 *)(param_4 + 0x10);
    puVar3[3] = *(undefined8 *)(param_4 + 0x18);
    *(undefined8 *)(param_4 + 0x10) = 0;
    *(undefined8 *)(param_4 + 0x18) = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_50 = local_44;
    local_48 = 0;
    local_44[0] = 0;
    FUN_0121c688(&local_50,param_4);
    local_40 = *(undefined8 *)(param_4 + 0x10);
    local_38 = *(long **)(param_4 + 0x18);
    *(undefined8 *)(param_4 + 0x10) = 0;
    *(undefined8 *)(param_4 + 0x18) = 0;
    puVar3 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x20);
    *(undefined4 *)(puVar3 + 1) = 0;
    *(undefined1 *)((long)puVar3 + 0xc) = 0;
    *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
    FUN_0121c688(puVar3,puVar3 + -4);
    uVar4 = puVar3[-2];
    uVar5 = puVar3[-1];
    puVar3[-2] = 0;
    puVar3[-1] = 0;
    puVar3[2] = uVar4;
    puVar3[3] = uVar5;
    lVar6 = param_1[1];
    iVar8 = (int)lVar6 + 1;
    *(int *)(param_1 + 1) = iVar8;
    if (2 < (int)(iVar8 - param_2)) {
      lVar1 = (long)(int)param_2 + 1;
      iVar2 = (int)lVar6 + ~param_2;
      iVar8 = iVar8 - (int)lVar1;
      if (iVar8 <= iVar2) {
        iVar2 = iVar8;
      }
                    /* try { // try from 00b3d9a8 to 00b3d9ab has its CatchHandler @ 00b3daa0 */
      FUN_00b3dab4(*param_1 + lVar1 * 0x20,*param_1 + (long)(int)param_2 * 0x20,iVar2);
    }
    lVar6 = *param_1 + (long)(int)param_2 * 0x20;
    FUN_0121cd54(lVar6,&local_50,0,0x7fffffff);
    plVar7 = local_38;
    uVar4 = local_40;
    local_40 = 0;
    local_38 = (long *)0x0;
    plVar9 = *(long **)(lVar6 + 0x18);
    *(undefined8 *)(lVar6 + 0x10) = uVar4;
    *(long **)(lVar6 + 0x18) = plVar7;
    if ((plVar9 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,plVar9 + 1), iVar8 == 1)) {
                    /* try { // try from 00b3da00 to 00b3da07 has its CatchHandler @ 00b3da9c */
      (**(code **)(*plVar9 + 0x10))(plVar9);
      iVar8 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
      if (iVar8 == 1) {
        (**(code **)(*plVar9 + 8))(plVar9);
      }
    }
    plVar7 = local_38;
    if ((local_38 != (long *)0x0) && (iVar8 = FUN_013a0a00(0xffffffff,local_38 + 1), iVar8 == 1)) {
                    /* try { // try from 00b3da50 to 00b3da57 has its CatchHandler @ 00b3da98 */
      (**(code **)(*plVar7 + 0x10))(plVar7);
      iVar8 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
      if (iVar8 == 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
    FUN_0121c4d4(&local_50);
  }
  return;
}

