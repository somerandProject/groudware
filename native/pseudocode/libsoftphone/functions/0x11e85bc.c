// rea decompile_all
// name: FUN_011e85bc
// address: 0x11e85bc
// body: available
// range: 0x11e85bc-0x11e8b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011e85bc(undefined4 *param_1,undefined8 *param_2)

{
  int iVar1;
  long *plVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 1);
  if (iVar1 == 10) {
    plVar2 = (long *)*param_2;
    if (((*plVar2 == 0x300000001 && plVar2[1] == 0x300000024) &&
        (plVar2[2] == 0x200000003 && plVar2[3] == 0x100000008)) && plVar2[4] == 0x100000001) {
      uVar3 = 0x10;
    }
    else if (((*plVar2 == 0x300000001 && plVar2[1] == 0x300000024) &&
             (plVar2[2] == 0x200000003 && plVar2[3] == 0x100000008)) && plVar2[4] == 0x300000001) {
      uVar3 = 0x11;
    }
    else if (((*plVar2 == 0x300000001 && plVar2[1] == 0x300000024) &&
             (plVar2[2] == 0x200000003 && plVar2[3] == 0x100000008)) && plVar2[4] == 0x500000001) {
      uVar3 = 0x12;
    }
    else if (((*plVar2 == 0x300000001 && plVar2[1] == 0x300000024) &&
             (plVar2[2] == 0x200000003 && plVar2[3] == 0x100000008)) && plVar2[4] == 0x700000001) {
      uVar3 = 0x13;
    }
    else if (((*plVar2 == 0x300000001 && plVar2[1] == 0x300000024) &&
             (plVar2[2] == 0x200000003 && plVar2[3] == 0x100000008)) && plVar2[4] == 0x900000001) {
      uVar3 = 0x14;
    }
    else if (((*plVar2 == 0x300000001 && plVar2[1] == 0x300000024) &&
             (plVar2[2] == 0x200000003 && plVar2[3] == 0x100000008)) && plVar2[4] == 0xb00000001) {
      uVar3 = 0x15;
    }
    else {
      if (((*plVar2 != 0x300000001 || plVar2[1] != 0x300000024) ||
          (plVar2[2] != 0x200000003 || plVar2[3] != 0x100000008)) || plVar2[4] != 0xd00000001) {
        return 0;
      }
      uVar3 = 0x16;
    }
  }
  else if (iVar1 == 7) {
    plVar2 = (long *)*param_2;
    if ((*plVar2 == 0x200000001 && plVar2[1] == 0x273d00000348) &&
        (plVar2[2] == 0x100000003 && (int)plVar2[3] == 1)) {
      uVar3 = 9;
    }
    else {
      if ((*plVar2 != 0x200000001 || plVar2[1] != 0x273d00000348) ||
          (plVar2[2] != 0x100000003 || (int)plVar2[3] != 7)) {
        return 0;
      }
      uVar3 = 0xd;
    }
  }
  else {
    if (iVar1 != 5) {
      return 0;
    }
    plVar2 = (long *)*param_2;
    if ((*plVar2 == 0x300000001 && plVar2[1] == 0x84) && (int)plVar2[2] == 6) {
      uVar3 = 1;
    }
    else if ((*plVar2 == 0x300000001 && plVar2[1] == 0x84) && (int)plVar2[2] == 7) {
      uVar3 = 2;
    }
    else if ((*plVar2 == 0x300000001 && plVar2[1] == 0x84) && (int)plVar2[2] == 0x1c) {
      uVar3 = 3;
    }
    else if ((*plVar2 == 0x300000001 && plVar2[1] == 0x84) && (int)plVar2[2] == 0x1d) {
      uVar3 = 4;
    }
    else if ((*plVar2 == 0x300000001 && plVar2[1] == 0x84) && (int)plVar2[2] == 9) {
      uVar3 = 5;
    }
    else if ((*plVar2 == 0x300000001 && plVar2[1] == 0x84) && (int)plVar2[2] == 8) {
      uVar3 = 6;
    }
    else if ((*plVar2 == 0x300000001 && plVar2[1] == 0x84) && (int)plVar2[2] == 0x1e) {
      uVar3 = 7;
    }
    else if ((*plVar2 == 0x300000001 && plVar2[1] == 0x84) && (int)plVar2[2] == 0x1f) {
      uVar3 = 8;
    }
    else if ((*plVar2 == 0x300000001 && plVar2[1] == 0x84) && (int)plVar2[2] == 0x20) {
      uVar3 = 10;
    }
    else if ((*plVar2 == 0x300000001 && plVar2[1] == 0x84) && (int)plVar2[2] == 0x21) {
      uVar3 = 0xb;
    }
    else if ((*plVar2 == 0x300000001 && plVar2[1] == 0x84) && (int)plVar2[2] == 10) {
      uVar3 = 0xc;
    }
    else if ((*plVar2 == 0x300000001 && plVar2[1] == 0x84) && (int)plVar2[2] == 0x22) {
      uVar3 = 0xe;
    }
    else {
      if ((*plVar2 != 0x300000001 || plVar2[1] != 0x84) || (int)plVar2[2] != 0x23) {
        return 0;
      }
      uVar3 = 0xf;
    }
  }
  *param_1 = uVar3;
  return 1;
}

