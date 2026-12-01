// rea decompile_all
// name: FUN_01261814
// address: 0x1261814
// body: available
// range: 0x1261814-0x126197f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x126197c to 0x13a66b0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01261814(int *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_1 = param_2;
  if (param_2 == 0x1e) {
    uVar5 = 0x200000019;
    iVar4 = 0x3a;
    puVar3 = &DAT_00334478;
    uVar7 = 0x3200000004;
    uVar6 = 0x6000000f0;
  }
  else {
    if (param_2 != 0x14) {
                    /* WARNING: Subroutine does not return */
      exit(2);
    }
    uVar5 = 0x100000013;
    iVar4 = 0x39;
    puVar3 = &DAT_00334068;
    uVar7 = 0x2600000002;
    uVar6 = 0x4000000a0;
  }
  *(undefined8 *)(param_1 + 3) = uVar7;
  *(undefined8 *)(param_1 + 1) = uVar6;
  *(undefined8 *)(param_1 + 5) = uVar5;
  param_1[7] = iVar4;
  *(undefined **)(param_1 + 8) = puVar3;
  param_1[0x12] = 0;
  uVar1 = uRam000000000141fde0;
  uVar7 = _DAT_0141fdd8;
  uVar6 = uRam000000000141fdd0;
  uVar5 = _DAT_0141fdc8;
  param_1[0x13] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x124] = 0;
  param_1[0x125] = 0;
  param_1[0x122] = 0;
  param_1[0x123] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  param_1[300] = 0;
  param_1[0x12d] = 0;
  param_1[0x12a] = 0;
  param_1[299] = 0;
  param_1[0x130] = 0;
  param_1[0x131] = 0;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  param_1[0x134] = 0;
  param_1[0x135] = 0;
  param_1[0x132] = 0;
  param_1[0x133] = 0;
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  param_1[0x136] = 0;
  uVar2 = DAT_0141fde8;
  param_1[0x137] = 0;
  *(undefined8 *)(param_1 + 0x16) = uVar6;
  *(undefined8 *)(param_1 + 0x14) = uVar5;
  *(undefined8 *)(param_1 + 0x1a) = uVar1;
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x140] = 0;
  param_1[0x141] = 0;
  param_1[0x13e] = 0;
  param_1[0x13f] = 0;
  *(undefined8 *)(param_1 + 0x1c) = uVar2;
  param_1[0x144] = 0;
  param_1[0x145] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 0;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0x150] = 0;
  param_1[0x151] = 0;
  param_1[0x14e] = 0;
  param_1[0x14f] = 0;
  param_1[0x1e] = 0x14;
  param_1[0x1f] = 0x78;
  param_1[0x154] = 0;
  param_1[0x155] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  param_1[0x158] = 0;
  param_1[0x159] = 0;
  param_1[0x156] = 0;
  param_1[0x157] = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  param_1[0x15a] = 0;
  param_1[0x15b] = 0;
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  param_1[0x15e] = 0;
  param_1[0x15f] = 0;
  param_1[0x162] = 0;
  param_1[0x163] = 0;
  param_1[0x122] = 0x3f800000;
  param_1[0x12d] = 0x3f800000;
  param_1[0x138] = 0x3f800000;
  param_1[0x143] = 0x3f800000;
  param_1[0x14e] = 0x3f800000;
  param_1[0x159] = 0x3f800000;
  param_1[0x11e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  memset(param_1 + 0x2e,0,0x3c0);
  param_1[0x168] = param_3;
  param_1[0x120] = 0x309;
  param_1[0x121] = 0;
  param_1[0x166] = 0;
  param_1[0x167] = 0;
  param_1[0x164] = 0;
  param_1[0x165] = 0;
  memset(param_1 + 0x169,0,0xa00);
  param_1[0x22] = 0;
  param_1[0x3eb] = 0x42200000;
  param_1[0x3ec] = 0x42200000;
  param_1[0x3e9] = 0x42200000;
  param_1[0x3ea] = 0x42200000;
  param_1[0x3ef] = 0x42200000;
  param_1[0x3f0] = 0x42200000;
  param_1[0x3ed] = 0x42200000;
  param_1[0x3ee] = 0x42200000;
  return param_1[1];
}

