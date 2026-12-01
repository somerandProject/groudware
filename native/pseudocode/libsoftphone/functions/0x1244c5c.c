// rea decompile_all
// name: FUN_01244c5c
// address: 0x1244c5c
// body: available
// range: 0x1244c5c-0x1244e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01244c5c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar5 = param_4 - 1;
  uVar2 = 1 << (ulong)(uVar5 & 0x1f);
  uVar3 = -1 << (ulong)(uVar5 & 0x1f);
  if ((uVar2 & (param_2 ^ param_1)) == 0) {
    uVar3 = ~uVar3;
    if (((param_2 ^ param_1) >> 4 & 1) == 0) {
      uVar1 = param_1;
      if ((int)param_1 <= (int)param_2) {
        uVar1 = param_2;
        param_2 = param_1;
      }
      iVar6 = ((param_2 & uVar3) << (ulong)(uVar5 & 0x1f)) + (uVar1 & uVar3);
      if ((param_1 & 0x10) != 0) {
        iVar6 = iVar6 + (1 << (ulong)(uVar5 * 2 & 0x1f));
      }
    }
    else {
      uVar1 = uVar3 & param_1;
      uVar3 = uVar3 & param_2;
      iVar6 = (uVar1 << (ulong)(uVar5 & 0x1f)) + uVar3;
      iVar4 = 1 << (ulong)(uVar5 * 2 & 0x1f);
      iVar7 = (uVar3 << (ulong)(uVar5 & 0x1f)) + uVar1;
      if ((param_1 & 0x10) != 0) {
        iVar6 = iVar6 + iVar4;
      }
      if ((param_2 & 0x10) != 0) {
        iVar7 = iVar7 + iVar4;
      }
      if ((int)uVar1 <= (int)uVar3) {
        iVar6 = iVar7;
      }
    }
  }
  else {
    uVar3 = ~uVar3;
    if ((uVar2 & (param_3 ^ param_1)) == 0) {
      if (((param_3 ^ param_1) >> 4 & 1) == 0) {
        uVar1 = param_1;
        if ((int)param_1 <= (int)param_3) {
          uVar1 = param_3;
          param_3 = param_1;
        }
        iVar6 = ((param_3 & uVar3) << (ulong)(uVar5 & 0x1f)) + (uVar1 & uVar3);
        iVar7 = iVar6 + (1 << (ulong)(uVar5 * 2 & 0x1f));
        param_3 = param_1;
      }
      else {
        uVar1 = uVar3 & param_1;
        uVar3 = uVar3 & param_3;
        if ((int)uVar3 < (int)uVar1) {
          iVar6 = (uVar1 << (ulong)(uVar5 & 0x1f)) + uVar3;
          param_3 = param_1;
        }
        else {
          iVar6 = (uVar3 << (ulong)(uVar5 & 0x1f)) + uVar1;
        }
        iVar7 = iVar6 + (1 << (ulong)(uVar5 * 2 & 0x1f));
      }
      if ((param_3 & 0x10) != 0) {
        iVar6 = iVar7;
      }
      param_3 = param_2;
    }
    else {
      if (((param_3 ^ param_2) >> 4 & 1) == 0) {
        uVar1 = param_2;
        if ((int)param_2 <= (int)param_3) {
          uVar1 = param_3;
          param_3 = param_2;
        }
        iVar6 = ((param_3 & uVar3) << (ulong)(uVar5 & 0x1f)) + (uVar1 & uVar3);
        iVar7 = iVar6 + (1 << (ulong)(uVar5 * 2 & 0x1f));
        param_3 = param_2;
      }
      else {
        uVar1 = uVar3 & param_2;
        uVar3 = uVar3 & param_3;
        if ((int)uVar3 < (int)uVar1) {
          iVar6 = (uVar1 << (ulong)(uVar5 & 0x1f)) + uVar3;
          param_3 = param_2;
        }
        else {
          iVar6 = (uVar3 << (ulong)(uVar5 & 0x1f)) + uVar1;
        }
        iVar7 = iVar6 + (1 << (ulong)(uVar5 * 2 & 0x1f));
      }
      if ((param_3 & 0x10) != 0) {
        iVar6 = iVar7;
      }
      param_3 = param_1;
      param_1 = param_2;
    }
  }
  uVar3 = 1 << (ulong)(param_4 & 0x1f);
  return ((uVar3 - 1 & param_3) + (uVar3 & (int)(param_3 << 0x1b) >> 0x1f) <<
         (ulong)((param_4 & 0xf) << 1)) + ((uVar2 & param_1) << (ulong)(param_4 & 0x1f)) + iVar6;
}

