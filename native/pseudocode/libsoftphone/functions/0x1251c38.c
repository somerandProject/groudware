// rea decompile_all
// name: FUN_01251c38
// address: 0x1251c38
// body: available
// range: 0x1251c38-0x1251ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01251c38(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = param_5 - 1;
  uVar1 = 1 << (ulong)(uVar2 & 0x1f);
  uVar6 = -1 << (ulong)(uVar2 & 0x1f);
  if ((uVar1 & (param_2 ^ param_1)) == 0) {
    uVar6 = ~uVar6;
    if (((param_2 ^ param_1) >> 4 & 1) == 0) {
      uVar4 = param_1;
      if ((int)param_1 <= (int)param_2) {
        uVar4 = param_2;
        param_2 = param_1;
      }
      uVar7 = param_2 & uVar6;
      uVar4 = uVar4 & uVar6;
LAB_01251d70:
      iVar5 = (uVar7 << (ulong)(uVar2 & 0x1f)) + uVar4;
      param_2 = param_1;
    }
    else {
      uVar7 = uVar6 & param_1;
      uVar4 = uVar6 & param_2;
      if ((int)uVar4 < (int)uVar7) goto LAB_01251d70;
      iVar5 = (uVar4 << (ulong)(uVar2 & 0x1f)) + uVar7;
    }
    if ((param_2 >> 4 & 1) != 0) {
      iVar5 = iVar5 + (1 << (ulong)(uVar2 * 2 & 0x1f));
    }
    iVar5 = iVar5 + ((uVar1 & param_1) << (ulong)(param_5 & 0x1f));
    uVar1 = ~(-1 << (ulong)(param_5 & 0x1f));
    if (((param_4 ^ param_3) >> 4 & 1) == 0) {
      uVar2 = param_3;
      if ((int)param_3 <= (int)param_4) {
        uVar2 = param_4;
        param_4 = param_3;
      }
      uVar6 = param_4 & uVar1;
      uVar2 = uVar2 & uVar1;
    }
    else {
      uVar6 = uVar1 & param_3;
      uVar2 = uVar1 & param_4;
      if ((int)uVar6 <= (int)uVar2) goto LAB_01251e68;
    }
    iVar3 = (uVar6 << (ulong)(param_5 & 0x1f)) + uVar2;
    param_4 = param_3;
  }
  else {
    uVar6 = ~uVar6;
    if ((uVar1 & (param_3 ^ param_1)) == 0) {
      if (((param_3 ^ param_1) >> 4 & 1) == 0) {
        uVar4 = param_1;
        if ((int)param_1 <= (int)param_3) {
          uVar4 = param_3;
          param_3 = param_1;
        }
        uVar7 = param_3 & uVar6;
        uVar4 = uVar4 & uVar6;
LAB_01251df4:
        iVar5 = (uVar7 << (ulong)(uVar2 & 0x1f)) + uVar4;
        param_3 = param_1;
      }
      else {
        uVar7 = uVar6 & param_1;
        uVar4 = uVar6 & param_3;
        if ((int)uVar4 < (int)uVar7) goto LAB_01251df4;
        iVar5 = (uVar4 << (ulong)(uVar2 & 0x1f)) + uVar7;
      }
      if ((param_3 >> 4 & 1) != 0) {
        iVar5 = iVar5 + (1 << (ulong)(uVar2 * 2 & 0x1f));
      }
      iVar5 = iVar5 + ((uVar1 & param_1) << (ulong)(param_5 & 0x1f));
      uVar1 = ~(-1 << (ulong)(param_5 & 0x1f));
      if (((param_4 ^ param_2) >> 4 & 1) == 0) {
        uVar2 = param_2;
        if ((int)param_2 <= (int)param_4) {
          uVar2 = param_4;
          param_4 = param_2;
        }
        uVar6 = param_4 & uVar1;
        uVar2 = uVar2 & uVar1;
      }
      else {
        uVar6 = uVar1 & param_2;
        uVar2 = uVar1 & param_4;
        if ((int)uVar6 <= (int)uVar2) goto LAB_01251e68;
      }
      iVar3 = (uVar6 << (ulong)(param_5 & 0x1f)) + uVar2;
      param_4 = param_2;
      goto joined_r0x01251e60;
    }
    if (((param_3 ^ param_2) >> 4 & 1) == 0) {
      uVar4 = param_2;
      if ((int)param_2 <= (int)param_3) {
        uVar4 = param_3;
        param_3 = param_2;
      }
      uVar7 = param_3 & uVar6;
      uVar4 = uVar4 & uVar6;
LAB_01251cd8:
      iVar5 = (uVar7 << (ulong)(uVar2 & 0x1f)) + uVar4;
      param_3 = param_2;
    }
    else {
      uVar7 = uVar6 & param_2;
      uVar4 = uVar6 & param_3;
      if ((int)uVar4 < (int)uVar7) goto LAB_01251cd8;
      iVar5 = (uVar4 << (ulong)(uVar2 & 0x1f)) + uVar7;
    }
    if ((param_3 >> 4 & 1) != 0) {
      iVar5 = iVar5 + (1 << (ulong)(uVar2 * 2 & 0x1f));
    }
    iVar5 = iVar5 + ((uVar1 & param_2) << (ulong)(param_5 & 0x1f));
    uVar1 = ~(-1 << (ulong)(param_5 & 0x1f));
    if (((param_4 ^ param_1) >> 4 & 1) == 0) {
      uVar2 = param_1;
      if ((int)param_1 <= (int)param_4) {
        uVar2 = param_4;
        param_4 = param_1;
      }
      uVar6 = param_4 & uVar1;
      uVar2 = uVar2 & uVar1;
LAB_01251d3c:
      iVar3 = (uVar6 << (ulong)(param_5 & 0x1f)) + uVar2;
      param_4 = param_1;
      goto joined_r0x01251e60;
    }
    uVar6 = uVar1 & param_1;
    uVar2 = uVar1 & param_4;
    if ((int)uVar2 < (int)uVar6) goto LAB_01251d3c;
LAB_01251e68:
    iVar3 = (uVar2 << (ulong)(param_5 & 0x1f)) + uVar6;
  }
joined_r0x01251e60:
  if ((param_4 >> 4 & 1) != 0) {
    iVar3 = iVar3 + (1 << (ulong)(param_5 << 1 & 0x1f));
  }
  return iVar5 + (iVar3 << (ulong)(param_5 << 1 & 0x1f));
}

