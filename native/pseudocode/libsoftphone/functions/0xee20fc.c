// rea decompile_all
// name: FUN_00ee20fc
// address: 0xee20fc
// body: available
// range: 0xee20fc-0xee2213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xee2210 to 0xee1be0 FUN_00ee1be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee20fc(long *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar5 = -(int)LZCOUNT(param_3 - 1U);
  if (iVar5 + 0x20 < 9) {
    FUN_00ee1be0(param_1,param_2,param_2 + 1,param_3);
    return;
  }
  uVar2 = iVar5 + 0x18;
  uVar6 = param_2 >> (ulong)(uVar2 & 0x1f);
  FUN_00ee1be0(param_1,uVar6,uVar6 + 1,(param_3 - 1U >> (ulong)(uVar2 & 0x1f)) + 1);
  uVar3 = *(uint *)(param_1 + 2);
  uVar4 = *(uint *)((long)param_1 + 0x14);
  uVar6 = uVar4 + uVar2;
  if (0x20 < uVar6) {
    uVar6 = 0xfffffff0;
    if (-0x10 < (int)~uVar4) {
      uVar6 = ~uVar4;
    }
    iVar5 = uVar4 + 8;
    uVar6 = iVar5 + uVar6;
    do {
      if ((uint)(*(int *)((long)param_1 + 0xc) + *(int *)((long)param_1 + 0x1c)) <
          *(uint *)(param_1 + 1)) {
        iVar1 = *(int *)((long)param_1 + 0xc) + 1;
        uVar7 = 0;
        *(int *)((long)param_1 + 0xc) = iVar1;
        *(char *)(*param_1 + (ulong)(*(uint *)(param_1 + 1) - iVar1)) = (char)uVar3;
      }
      else {
        uVar7 = 0xffffffff;
      }
      iVar5 = iVar5 + -8;
      uVar3 = uVar3 >> 8;
      *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar7;
    } while (0xf < iVar5);
    uVar4 = (uVar4 - 8) - (uVar6 & 0xfffffff8);
    uVar6 = uVar4 + uVar2;
  }
  *(uint *)(param_1 + 2) =
       (param_2 & (-1 << (ulong)(uVar2 & 0x1f) ^ 0xffffffffU)) << (ulong)(uVar4 & 0x1f) | uVar3;
  *(uint *)((long)param_1 + 0x14) = uVar6;
  *(uint *)(param_1 + 3) = (int)param_1[3] + uVar2;
  return;
}

