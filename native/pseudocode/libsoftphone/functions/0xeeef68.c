// rea decompile_all
// name: FUN_00eeef68
// address: 0xeeef68
// body: available
// range: 0xeeef68-0xeef147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00eeef68(long param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined *puVar7;
  undefined4 uVar8;
  
  iVar4 = (int)(short)param_2;
  iVar1 = iVar4 + (short)param_2 * 4;
  *(int *)(param_1 + 0x91c) = iVar1;
  iVar1 = (int)*(short *)(param_1 + 0x914) * (int)(short)iVar1;
  if ((*(uint *)(param_1 + 0x90c) == param_2) && (*(int *)(param_1 + 0x910) == param_3)) {
    uVar5 = 0;
    iVar3 = *(int *)(param_1 + 0x918);
joined_r0x00eef000:
    if (iVar1 == iVar3) {
      return uVar5;
    }
    bVar6 = true;
  }
  else {
    uVar5 = FUN_00eef148(param_1 + 0x990,iVar4 * 1000,param_3,0);
    bVar6 = false;
    *(int *)(param_1 + 0x910) = param_3;
    if (*(uint *)(param_1 + 0x90c) == param_2) {
      iVar3 = *(int *)(param_1 + 0x918);
      goto joined_r0x00eef000;
    }
  }
  puVar7 = &DAT_002dfd30;
  puVar2 = &DAT_002dfd52;
  if (*(int *)(param_1 + 0x914) != 4) {
    puVar7 = &DAT_002dfd5d;
    puVar2 = &DAT_002dfd69;
  }
  if (param_2 != 8) {
    puVar2 = puVar7;
  }
  *(undefined **)(param_1 + 0x958) = puVar2;
  if (bVar6) goto LAB_00eef128;
  *(int *)(param_1 + 0x920) = iVar4 * 0x14;
  uVar8 = 10;
  puVar7 = &DAT_013ea630;
  if ((param_2 | 4) != 0xc) {
    uVar8 = 0x10;
    puVar7 = &DAT_013ea678;
  }
  *(undefined4 *)(param_1 + 0x924) = uVar8;
  *(undefined **)(param_1 + 0xac0) = puVar7;
  if (param_2 == 0x10) {
    puVar7 = &DAT_002df972;
LAB_00eef0bc:
    *(undefined **)(param_1 + 0x950) = puVar7;
  }
  else {
    if (param_2 == 0xc) {
      puVar7 = &DAT_002df96c;
      goto LAB_00eef0bc;
    }
    if (param_2 == 8) {
      puVar7 = &DAT_002df963;
      goto LAB_00eef0bc;
    }
  }
  *(undefined4 *)(param_1 + 0x105c) = 0;
  *(undefined4 *)(param_1 + 0x948) = 1;
  *(undefined4 *)(param_1 + 0x904) = 100;
  *(undefined1 *)(param_1 + 0x908) = 10;
  memset((void *)(param_1 + 0x544),0,0x3c0);
  *(undefined8 *)(param_1 + 0x53c) = 0;
  *(undefined8 *)(param_1 + 0x534) = 0;
  *(undefined8 *)(param_1 + 0x52c) = 0;
  *(undefined8 *)(param_1 + 0x524) = 0;
  *(undefined8 *)(param_1 + 0x51c) = 0;
  *(undefined8 *)(param_1 + 0x514) = 0;
  *(undefined8 *)(param_1 + 0x50c) = 0;
  *(undefined8 *)(param_1 + 0x504) = 0;
LAB_00eef128:
  *(uint *)(param_1 + 0x90c) = param_2;
  *(int *)(param_1 + 0x918) = iVar1;
  return uVar5;
}

