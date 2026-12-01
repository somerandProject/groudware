// rea decompile_all
// name: FUN_011cb620
// address: 0x11cb620
// body: available
// range: 0x11cb620-0x11cb7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011cb620(int *param_1,undefined4 param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  undefined1 uVar3;
  
  switch(param_2) {
  case 0:
    iVar1 = *param_1;
    if (iVar1 == 0x14) {
LAB_011cb7c4:
      *(undefined4 *)(param_3 + 1) = 0x1f;
      *param_3 = "Address: Address field too long";
      goto LAB_011cb7f4;
    }
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x30;
    break;
  case 1:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x31;
    break;
  case 2:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x32;
    break;
  case 3:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x33;
    break;
  case 4:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x34;
    break;
  case 5:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x35;
    break;
  case 6:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x36;
    break;
  case 7:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x37;
    break;
  case 8:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x38;
    break;
  case 9:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x39;
    break;
  case 10:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x2a;
    break;
  case 0xb:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x23;
    break;
  case 0xc:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x41;
    break;
  case 0xd:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x42;
    break;
  case 0xe:
    iVar1 = *param_1;
    if (iVar1 == 0x14) goto LAB_011cb7c4;
    lVar2 = (long)param_1 + (long)iVar1;
    uVar3 = 0x43;
    break;
  case 0xf:
    return true;
  default:
    *param_3 = "Address: Precondition violation";
    *(undefined4 *)(param_3 + 1) = 0x1f;
    return false;
  }
  *(undefined1 *)(lVar2 + 4) = uVar3;
  *param_1 = *param_1 + 1;
LAB_011cb7f4:
  return iVar1 != 0x14;
}

