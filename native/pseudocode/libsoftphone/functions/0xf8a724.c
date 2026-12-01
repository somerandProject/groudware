// rea decompile_all
// name: FUN_00f8a724
// address: 0xf8a724
// body: available
// range: 0xf8a724-0xf8a94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf8a94c to 0xf86764 FUN_00f86764 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8a724(undefined8 param_1,ulong param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  
  uVar6 = param_2 & 0xffffffff;
  iVar1 = FUN_00f8a608(param_1,param_2,"__tostring");
  if (iVar1 != 0) {
    iVar1 = FUN_00f860cc(param_1,0xffffffff);
    if (iVar1 == 0) {
      FUN_00f8946c(param_1,"\'__tostring\' must return a string");
    }
    goto LAB_00f8a930;
  }
  uVar2 = FUN_00f85ddc(param_1,uVar6);
  switch(uVar2) {
  case 0:
    pcVar5 = "nil";
    goto LAB_00f8a7d8;
  case 1:
    iVar1 = FUN_00f8668c(param_1,uVar6);
    pcVar5 = "false";
    if (iVar1 != 0) {
      pcVar5 = "true";
    }
LAB_00f8a7d8:
    FUN_00f86d74(param_1,pcVar5);
    break;
  default:
    iVar1 = FUN_00f877b8(param_1,uVar6);
    if (iVar1 == 0) {
      iVar1 = 0;
LAB_00f8a8d0:
      uVar2 = FUN_00f85ddc(param_1,uVar6);
      uVar3 = FUN_00f85e88(param_1,uVar2);
    }
    else {
      FUN_00f86d74(param_1,"__name");
      iVar1 = FUN_00f87474(param_1,0xfffffffe);
      if (iVar1 == 0) {
        FUN_00f859b0(param_1,0xfffffffd);
        goto LAB_00f8a8d0;
      }
      FUN_00f85a54(param_1,0xfffffffe,0xffffffff);
      FUN_00f859b0(param_1,0xfffffffe);
      if (iVar1 != 4) goto LAB_00f8a8d0;
      uVar3 = FUN_00f86764(param_1,0xffffffff,0);
    }
    uVar4 = FUN_00f86bcc(param_1,uVar6);
    FUN_00f86e40(param_1,"%s: %p",uVar3,uVar4);
    if (iVar1 != 0) {
      FUN_00f85a54(param_1,0xfffffffe,0xffffffff);
      FUN_00f859b0(param_1,0xfffffffe);
    }
    break;
  case 3:
    iVar1 = FUN_00f85f50(param_1,uVar6);
    if (iVar1 == 0) {
      FUN_00f864a8(param_1,uVar6,0);
      FUN_00f86e40(param_1,&DAT_0028c3ec);
    }
    else {
      uVar3 = FUN_00f86598(param_1,uVar6,0);
      FUN_00f86e40(param_1,&DAT_00282fce,uVar3);
    }
    break;
  case 4:
    FUN_00f85d30(param_1,uVar6);
  }
LAB_00f8a930:
  FUN_00f86764(param_1,0xffffffff,param_3);
  return;
}

