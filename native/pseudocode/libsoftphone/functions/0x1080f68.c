// rea decompile_all
// name: FUN_01080f68
// address: 0x1080f68
// body: available
// range: 0x1080f68-0x10810b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_01080f68(undefined8 *param_1,undefined8 *param_2)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  short *psVar7;
  int iVar8;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  puVar5 = &local_50;
  iVar2 = *(int *)(param_1 + 1);
  psVar7 = (short *)*param_1;
  if (iVar2 == 2) {
    psVar1 = (short *)&DAT_002bc31a;
    if (psVar7 != (short *)0x0) {
      psVar1 = psVar7;
    }
    if (*psVar1 == 0x2e2e) {
      iVar8 = 2;
      iVar3 = *(int *)(param_2 + 1);
      goto joined_r0x01081030;
    }
  }
  else if (iVar2 == 1) {
    psVar1 = (short *)&DAT_002bc31a;
    if (psVar7 != (short *)0x0) {
      psVar1 = psVar7;
    }
    if ((char)*psVar1 == '.') {
      iVar8 = 1;
      iVar3 = *(int *)(param_2 + 1);
      goto joined_r0x01081030;
    }
  }
  psVar1 = (short *)&DAT_002bc31a;
  if (psVar7 != (short *)0x0) {
    psVar1 = psVar7;
  }
  lVar6 = 0;
  do {
    if (-lVar6 == (long)iVar2) {
      iVar3 = *(int *)(param_2 + 1);
      iVar8 = iVar2;
      goto joined_r0x01081030;
    }
    lVar4 = lVar6 + (long)iVar2 + -1;
    lVar6 = lVar6 + -1;
  } while (*(char *)((long)psVar1 + lVar4) != '.');
  iVar8 = iVar2 + (int)lVar6;
  iVar3 = *(int *)(param_2 + 1);
joined_r0x01081030:
  if ((iVar3 == 0) || (*(char *)*param_2 != '.')) {
    if (iVar8 == iVar2) {
      FUN_0121d138(param_1,0x2e,1);
    }
    uStack_48 = param_2[1];
    local_50 = *param_2;
    iVar8 = iVar8 + 1;
  }
  else {
    uStack_38 = param_2[1];
    local_40 = *param_2;
    puVar5 = &local_40;
  }
  FUN_0121d1b8(param_1,iVar8,0x7fffffff,puVar5);
  return param_1;
}

