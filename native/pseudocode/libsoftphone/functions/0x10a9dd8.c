// rea decompile_all
// name: FUN_010a9dd8
// address: 0x10a9dd8
// body: available
// range: 0x10a9dd8-0x10a9f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010a9dd8(long param_1,long *param_2)

{
  ulong uVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  short *psVar8;
  ulong uVar9;
  long local_40;
  undefined4 local_38;
  
  local_40 = *param_2;
  local_38 = (undefined4)param_2[1];
  FUN_010b0aa0(param_1 + 0x60,&local_40);
  iVar3 = *(int *)(param_1 + 0x68);
  uVar7 = (ulong)iVar3;
  local_40 = *(long *)(param_1 + 0x60);
  if (iVar3 == 0) {
    local_38 = 0;
    goto LAB_010a9e98;
  }
  if (iVar3 - 1U == 0) {
LAB_010a9efc:
    psVar8 = (short *)(local_40 + uVar7 * 0x38 + -0x14);
    do {
      if (*psVar8 == 0) {
        *psVar8 = 0x35;
      }
      uVar5 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar5;
      psVar8 = psVar8 + -0x1c;
    } while (uVar5 != 0);
  }
  else {
    uVar1 = (ulong)(iVar3 - 1U) + 1;
    uVar6 = uVar1 & 0x1fffffffe;
    lVar4 = uVar7 * 0x38;
    uVar7 = uVar7 - uVar6;
    psVar8 = (short *)(local_40 + lVar4 + -0x4c);
    uVar9 = uVar6;
    do {
      if (psVar8[0x1c] == 0) {
        psVar8[0x1c] = 0x35;
        sVar2 = *psVar8;
      }
      else {
        sVar2 = *psVar8;
      }
      if (sVar2 == 0) {
        *psVar8 = 0x35;
      }
      uVar9 = uVar9 - 2;
      psVar8 = psVar8 + -0x38;
    } while (uVar9 != 0);
    if (uVar1 != uVar6) goto LAB_010a9efc;
  }
  local_40 = *(long *)(param_1 + 0x60);
  local_38 = *(undefined4 *)(param_1 + 0x68);
LAB_010a9e98:
  FUN_010b0aa0(param_1 + 0x260,&local_40);
  local_40 = *(long *)(param_1 + 0x260);
  local_38 = *(undefined4 *)(param_1 + 0x268);
  FUN_010b0aa0(param_1 + 0x388,&local_40);
  *(undefined4 *)(param_1 + 0x398) = *(undefined4 *)(param_1 + 0x270);
  FUN_010be574(param_1 + 0x278);
  FUN_01101568(*(undefined8 *)(param_1 + 0x10),param_1 + 0x60);
  return;
}

