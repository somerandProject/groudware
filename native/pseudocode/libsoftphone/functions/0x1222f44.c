// rea decompile_all
// name: FUN_01222f44
// address: 0x1222f44
// body: available
// range: 0x1222f44-0x12231af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01222f44(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar1 = 0;
  if (0xc < *(int *)(param_3 + 1) - 7U) {
    return 0;
  }
  puVar3 = (ulong *)*param_3;
  switch(*(int *)(param_3 + 1)) {
  case 7:
    if ((int)*puVar3 == 0x31636672 && *(int *)((long)puVar3 + 3) == 0x33323131) {
      FUN_012208d0();
      break;
    }
    if ((int)*puVar3 != 0x33636672 || *(int *)((long)puVar3 + 3) != 0x39333333) {
      return 0;
    }
    goto LAB_01223188;
  default:
    goto switchD_01222f78_caseD_8;
  case 10:
    uVar4 = (ulong)(ushort)puVar3[1];
    uVar5 = 0x6333;
    uVar2 = *puVar3 ^ 0x77313036386f7369;
    goto LAB_01223174;
  case 0xc:
    if (*puVar3 == 0x3a39333333636672 && (int)puVar3[1] == 0x65746164) {
      FUN_01221e90();
    }
    else {
      if (*puVar3 != 0x3a39333333636672 || (int)puVar3[1] != 0x656d6974) {
        return 0;
      }
      FUN_01221f00();
    }
    break;
  case 0xf:
    if (*puVar3 != 0x77313036386f7369 || *(long *)((long)puVar3 + 7) != 0x657461643a633377) {
      return 0;
    }
    FUN_01221d10(param_1,param_2,2);
    break;
  case 0x11:
    if ((*puVar3 != 0x77313036386f7369 || puVar3[1] != 0x68657461643a6333) || (char)puVar3[2] != 'm'
       ) {
      return 0;
    }
    FUN_01221d10(param_1,param_2,3);
    break;
  case 0x12:
    if ((*puVar3 != 0x77313036386f7369 || puVar3[1] != 0x68657461643a6333) ||
        (short)puVar3[2] != 0x736d) {
      return 0;
    }
    FUN_01221d10(param_1,param_2,4);
    break;
  case 0x13:
    uVar4 = *(ulong *)((long)puVar3 + 0xb);
    uVar5 = 0x6d736d6865746164;
    uVar2 = *puVar3 ^ 0x77313036386f7369 | puVar3[1] ^ 0x68657461643a6333;
LAB_01223174:
    if (uVar2 != 0 || uVar4 != uVar5) {
      return 0;
    }
LAB_01223188:
    FUN_01221d10(param_1,param_2,5);
  }
  uVar1 = 1;
switchD_01222f78_caseD_8:
  return uVar1;
}

