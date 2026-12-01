// rea decompile_all
// name: FUN_01071784
// address: 0x1071784
// body: available
// range: 0x1071784-0x107199b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01071784(char *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  
  if (param_2 < 0x80) {
    cVar3 = (&DAT_003038b7)[param_2];
    if ((&DAT_00303b37)[param_2] == -1) {
LAB_01071808:
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *param_1 = (&DAT_00303b37)[param_2];
    }
joined_r0x01071810:
    if (cVar3 == -1) {
      return -1;
    }
  }
  else {
    if (param_2 < 0x180) {
      uVar2 = 0;
      cVar3 = (&DAT_003038b7)[param_2];
      goto joined_r0x01071810;
    }
    if (param_2 >> 8 == 0x1e) {
      cVar3 = (&DAT_003038b7)[param_2 - 0x1c80];
      goto LAB_01071808;
    }
    if (param_2 >> 4 == 0xfe2) {
      return 0;
    }
    if (param_2 - 0x20d0 < 0x30) {
      return 0;
    }
    if (param_2 - 0x300 < 0x70) {
      return 0;
    }
    if ((param_2 & 0xffffffc0) == 0x1dc0) {
      return 0;
    }
    iVar1 = -1;
    if ((int)param_2 < 0x4d4) {
      switch(param_2) {
      case 0x393:
        uVar2 = 0;
        cVar3 = '\x13';
        break;
      case 0x394:
        uVar2 = 0;
        cVar3 = '\x10';
        break;
      default:
        goto switchD_01071884_caseD_395;
      case 0x398:
        uVar2 = 0;
        cVar3 = '\x19';
        break;
      case 0x39b:
        uVar2 = 0;
        cVar3 = '\x14';
        break;
      case 0x39e:
        uVar2 = 0;
        cVar3 = '\x1a';
        break;
      case 0x3a0:
        uVar2 = 0;
        cVar3 = '\x16';
        break;
      case 0x3a3:
        uVar2 = 0;
        cVar3 = '\x18';
        break;
      case 0x3a6:
      case 0x3d5:
        uVar2 = 0;
        cVar3 = '\x12';
        break;
      case 0x3a8:
        uVar2 = 0;
        cVar3 = '\x17';
        break;
      case 0x3a9:
switchD_01071884_caseD_3a9:
        uVar2 = 0;
        cVar3 = '\x15';
      }
    }
    else if ((int)param_2 < 0x2126) {
      if (param_2 == 0x4d4) {
        uVar2 = 0;
        cVar3 = '\x1c';
      }
      else if (param_2 == 0x4d5) {
        uVar2 = 0;
        cVar3 = '\x1d';
      }
      else {
        if (param_2 != 0x20ac) {
          return -1;
        }
        uVar2 = 1;
        cVar3 = 'e';
        *param_1 = '\x1b';
      }
    }
    else {
      if (param_2 == 0x2126) goto switchD_01071884_caseD_3a9;
      if (param_2 == 0x212b) {
        uVar2 = 0;
        cVar3 = '\x0e';
      }
      else {
        if (param_2 != 0x2205) {
          return -1;
        }
        uVar2 = 0;
        cVar3 = '\v';
      }
    }
  }
  iVar1 = uVar2 + 1;
  param_1[uVar2] = cVar3;
switchD_01071884_caseD_395:
  return iVar1;
}

