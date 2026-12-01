// rea decompile_all
// name: FUN_011cfacc
// address: 0x11cfacc
// body: available
// range: 0x11cfacc-0x11cfc2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011cfacc(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar8 = *(uint *)(param_1 + 1);
  if ((int)uVar8 < 1) {
    iVar6 = 0;
    iVar9 = 0;
    if (uVar8 == 0) goto LAB_011cfb7c;
  }
  else {
    iVar6 = 0;
    do {
      uVar2 = uVar8 >> 1;
      cVar3 = FUN_011d12e0(*param_1 + (long)(int)(uVar2 + iVar6) * 0x30,param_2);
      uVar1 = uVar8 + ~uVar2;
      uVar8 = uVar2;
      if (cVar3 < '\0') {
        iVar6 = uVar2 + iVar6 + 1;
        uVar8 = uVar1;
      }
    } while (0 < (int)uVar8);
    iVar9 = (int)param_1[1];
    if (iVar6 == iVar9) goto LAB_011cfb7c;
  }
  cVar3 = FUN_011d12e0(*param_1 + (long)iVar6 * 0x30,param_2);
  if (cVar3 == '\0') {
    lVar4 = *param_1 + (long)iVar6 * 0x30;
    uVar5 = *param_3;
    pvVar7 = *(void **)(lVar4 + 0x28);
    *param_3 = 0;
    *(undefined8 *)(lVar4 + 0x28) = uVar5;
    if (pvVar7 == (void *)0x0) {
      return param_1;
    }
    FUN_006a769c((long)pvVar7 + 600);
    FUN_011f6dc0((long)pvVar7 + 8);
    operator_delete(pvVar7);
    return param_1;
  }
  iVar9 = (int)param_1[1];
LAB_011cfb7c:
  uStack_78 = param_2[1];
  local_80 = *param_2;
  uStack_68 = param_2[3];
  uStack_70 = param_2[2];
  local_60 = param_2[4];
  uStack_58 = *param_3;
  if (iVar9 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 011cfb9c to 011cfbc7 has its CatchHandler @ 011cfc2c */
    FUN_011d1010(param_1,iVar6,0,&local_80);
  }
  else {
    FUN_011d0e00(param_1,iVar6,0,&local_80);
  }
  *param_3 = 0;
  return param_1;
}

