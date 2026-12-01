// rea decompile_all
// name: opus_decoder_ctl
// address: 0xed66b8
// body: available
// range: 0xed66b8-0xed6a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ed694c) */
/* WARNING: Removing unreachable block (ram,0x00ed6910) */
/* WARNING: Removing unreachable block (ram,0x00ed68d4) */
/* WARNING: Removing unreachable block (ram,0x00ed6894) */
/* WARNING: Removing unreachable block (ram,0x00ed6854) */
/* WARNING: Removing unreachable block (ram,0x00ed6818) */
/* WARNING: Removing unreachable block (ram,0x00ed67dc) */
/* WARNING: Removing unreachable block (ram,0x00ed6750) */
/* WARNING: Removing unreachable block (ram,0x00ed698c) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 opus_decoder_ctl(int *param_1,int param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint local_70;
  
  iVar2 = param_1[1];
  uVar3 = 0xfffffffb;
  if (0x26 < param_2 - 0xfa9U) {
    return 0xfffffffb;
  }
  lVar1 = (long)param_1 + (long)*param_1;
  local_70 = (uint)param_3;
  switch(param_2) {
  case 0xfa9:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0xd];
      return 0;
    }
    break;
  default:
    goto switchD_00ed6734_caseD_faa;
  case 0xfbc:
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    FUN_00eda8fc(lVar1,0xfbc);
    FUN_00ee75ac((long)param_1 + (long)iVar2);
    param_1[0xc] = param_1[2];
    param_1[0x10] = param_1[3] / 400;
    return 0;
  case 0xfbd:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[3];
      return 0;
    }
    break;
  case 0xfbf:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x15];
      return 0;
    }
    break;
  case 0xfc1:
    if (param_3 != (int *)0x0) {
      if (param_1[0xf] != 0x3ea) {
        *param_3 = param_1[9];
        return 0;
      }
      uVar4 = 0xfc1;
LAB_00ed69a4:
      uVar3 = FUN_00eda8fc(lVar1,uVar4);
      return uVar3;
    }
    break;
  case 0xfc2:
    if ((int)(short)param_3 == local_70) {
      param_1[10] = local_70;
      return 0;
    }
    break;
  case 0xfc7:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x12];
      return 0;
    }
    break;
  case 0xfcd:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[10];
      return 0;
    }
    break;
  case 0xfce:
    if (local_70 < 2) {
      uVar3 = FUN_00eda8fc(lVar1,0xfce);
      return uVar3;
    }
    break;
  case 0xfcf:
    if (param_3 != (int *)0x0) {
      uVar4 = 0xfcf;
      goto LAB_00ed69a4;
    }
  }
  uVar3 = 0xffffffff;
switchD_00ed6734_caseD_faa:
  return uVar3;
}

