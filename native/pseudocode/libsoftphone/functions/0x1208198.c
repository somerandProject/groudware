// rea decompile_all
// name: FUN_01208198
// address: 0x1208198
// body: available
// range: 0x1208198-0x12082d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01208198(undefined8 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  long lVar6;
  byte *local_70;
  int iStack_68;
  undefined4 uStack_64;
  byte *local_60;
  undefined8 uStack_58;
  ulong local_48;
  
  iVar3 = *(int *)(param_2 + 1);
  if (iVar3 != 0) {
    pbVar4 = (byte *)*param_2;
    if (*pbVar4 == 0x22) {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        return param_1;
      }
      pbVar4 = pbVar4 + 1;
    }
    pbVar1 = local_70;
    for (iVar3 = iVar3 - (uint)(pbVar4[(long)iVar3 + -1] == 0x22); iVar3 != 0; iVar3 = iVar3 + iVar5
        ) {
      uVar2 = (ulong)*pbVar4;
      if (*pbVar4 == 0x25 && 2 < iVar3) {
        local_70 = pbVar4 + 1;
        if (((9 < *local_70 - 0x30) && (5 < (*local_70 & 0xffffffdf) - 0x41)) ||
           ((9 < pbVar4[2] - 0x30 && (5 < (pbVar4[2] & 0xffffffdf) - 0x41)))) goto LAB_012081f8;
        iStack_68 = 2;
        uStack_58 = CONCAT44(uStack_64,2);
        local_48 = 0;
        local_60 = local_70;
        uVar2 = FUN_01051e50(&local_48,0,0xffffffff,&local_60,&local_70);
        if (((uVar2 & 1) == 0) || (iStack_68 != 0)) {
          uVar2 = 0;
        }
        else {
          uVar2 = local_48;
        }
        iVar5 = -3;
        lVar6 = 3;
      }
      else {
LAB_012081f8:
        iVar5 = -1;
        lVar6 = 1;
        local_70 = pbVar1;
      }
      FUN_0121d138(param_1,uVar2,1);
      pbVar4 = pbVar4 + lVar6;
      pbVar1 = local_70;
    }
  }
  return param_1;
}

