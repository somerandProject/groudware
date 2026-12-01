// rea decompile_all
// name: FUN_01266cec
// address: 0x1266cec
// body: available
// range: 0x1266cec-0x1266dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1266dbc to 0x13a66b0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01266cec(int *param_1,int param_2)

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
  param_1[7] = iVar4;
  *(undefined8 *)(param_1 + 3) = uVar7;
  *(undefined8 *)(param_1 + 1) = uVar6;
  *(undefined8 *)(param_1 + 5) = uVar5;
  *(undefined **)(param_1 + 8) = puVar3;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[10] = 0;
  uVar2 = DAT_0141fde8;
  param_1[0xb] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xe] = 0;
  uVar1 = uRam000000000141fde0;
  uVar7 = _DAT_0141fdd8;
  uVar6 = uRam000000000141fdd0;
  uVar5 = _DAT_0141fdc8;
  param_1[0xf] = 0;
  *(undefined8 *)(param_1 + 0x1c) = uVar2;
  *(undefined8 *)(param_1 + 0x26) = uVar2;
  *(undefined8 *)(param_1 + 0x20) = uVar6;
  *(undefined8 *)(param_1 + 0x1e) = uVar5;
  *(undefined8 *)(param_1 + 0x16) = uVar6;
  *(undefined8 *)(param_1 + 0x14) = uVar5;
  *(undefined8 *)(param_1 + 0x1a) = uVar1;
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  *(undefined8 *)(param_1 + 0x24) = uVar1;
  *(undefined8 *)(param_1 + 0x22) = uVar7;
  memset(param_1 + 0x28,0,0x4b0);
  param_1[0x156] = 0;
  param_1[0x157] = 0;
  param_1[0x154] = 0;
  param_1[0x155] = 0;
  return param_1[4];
}

