// rea decompile_all
// name: FUN_010531a0
// address: 0x10531a0
// body: available
// range: 0x10531a0-0x10534c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010531a0(long param_1,undefined4 param_2,uint *param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  long local_18;
  
  local_18 = param_1;
  switch(param_2) {
  case 1:
    uVar3 = FUN_010593c0(&local_18,param_3);
    break;
  case 2:
    FUN_0121cf3c(param_1,*(int *)(param_1 + 8) + param_3[4] * 2);
    if (param_3[4] != 0) {
      uVar3 = FUN_01055154(&local_18,*param_3);
      uVar3 = ~uVar3 & 1;
      uVar4 = param_3[4] - 1;
      pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
      param_3[4] = uVar4;
      *(byte **)(param_3 + 2) = pbVar1;
      while (uVar4 != 0) {
        bVar2 = *pbVar1;
        *param_3 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          *param_3 = *(uint *)(&DAT_00302c54 + (long)(int)(bVar2 - 0x80) * 4);
        }
        uVar4 = FUN_01055154(&local_18);
        uVar3 = uVar3 + (~uVar4 & 1);
        uVar4 = param_3[4] - 1;
        pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
        param_3[4] = uVar4;
        *(byte **)(param_3 + 2) = pbVar1;
      }
      return uVar3;
    }
    goto LAB_010534b0;
  case 3:
    FUN_0121cf3c(param_1,*(int *)(param_1 + 8) + param_3[4] * 2);
    if (param_3[4] != 0) {
      uVar3 = FUN_01055240(&local_18,*param_3);
      uVar3 = ~uVar3 & 1;
      uVar4 = param_3[4] - 1;
      pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
      param_3[4] = uVar4;
      *(byte **)(param_3 + 2) = pbVar1;
      while (uVar4 != 0) {
        bVar2 = *pbVar1;
        *param_3 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          *param_3 = *(uint *)(&DAT_00302c54 + (long)(int)(bVar2 - 0x80) * 4);
        }
        uVar4 = FUN_01055240(&local_18);
        uVar3 = uVar3 + (~uVar4 & 1);
        uVar4 = param_3[4] - 1;
        pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
        param_3[4] = uVar4;
        *(byte **)(param_3 + 2) = pbVar1;
      }
      return uVar3;
    }
    goto LAB_010534b0;
  case 4:
    uVar3 = FUN_010594f0(&local_18,param_3);
    break;
  case 5:
    uVar3 = FUN_010595d4(&local_18,param_3);
    break;
  case 6:
    uVar3 = FUN_010596b4(&local_18,param_3);
    break;
  case 7:
    uVar3 = FUN_010597d8(&local_18,param_3);
    break;
  case 8:
    uVar3 = FUN_010598f4(&local_18,param_3);
    break;
  case 9:
    uVar3 = FUN_01059a18(&local_18,param_3);
    break;
  case 10:
    uVar3 = FUN_01059b3c(&local_18,param_3);
    break;
  case 0xb:
    uVar3 = FUN_01059c60(&local_18,param_3);
    break;
  case 0xc:
    FUN_0121cf3c(param_1,*(int *)(param_1 + 8) + param_3[4]);
    if (param_3[4] != 0) {
      uVar3 = FUN_0105532c(&local_18,*param_3);
      uVar3 = ~uVar3 & 1;
      uVar4 = param_3[4] - 1;
      pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
      param_3[4] = uVar4;
      *(byte **)(param_3 + 2) = pbVar1;
      while (uVar4 != 0) {
        bVar2 = *pbVar1;
        *param_3 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          *param_3 = *(uint *)(&DAT_00302c54 + (long)(int)(bVar2 - 0x80) * 4);
        }
        uVar4 = FUN_0105532c(&local_18);
        uVar3 = uVar3 + (~uVar4 & 1);
        uVar4 = param_3[4] - 1;
        pbVar1 = (byte *)(*(long *)(param_3 + 2) + 1);
        param_3[4] = uVar4;
        *(byte **)(param_3 + 2) = pbVar1;
      }
      return uVar3;
    }
LAB_010534b0:
    uVar3 = 0;
    break;
  default:
    uVar3 = 0x7fffffff;
  }
  return uVar3;
}

