// rea decompile_all
// name: FUN_00cc1644
// address: 0xcc1644
// body: available
// range: 0xcc1644-0xcc17fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cc1644(long *param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (*(int *)(*param_1 + 0x18) != 0) {
    return param_1;
  }
  lVar5 = *param_2;
  uVar1 = *(uint *)(lVar5 + 0x68);
  if (uVar1 != 0) {
    if ((-1 < (int)uVar1) && (lVar7 = *(long *)(lVar5 + 0x78), -1 < lVar7)) {
      plVar3 = *(long **)(*(long *)(*param_1 + 0x20) + 0x60);
      lVar6 = plVar3[1];
      if ((lVar6 <= 0x7fffffffffffffff - lVar7 &&
           lVar6 + lVar7 <= (long)((ulong)uVar1 ^ 0x7fffffffffffffff)) &&
         ((long)(lVar7 + (ulong)uVar1) <= plVar3[2] - lVar6)) {
        uVar4 = (**(code **)(*plVar3 + 0x10))(plVar3,lVar6 + lVar7,*(undefined8 *)(lVar5 + 0x60));
        if ((uVar4 & 1) != 0) {
          uVar1 = *(uint *)(*param_2 + 0x68);
          if (0 < (int)uVar1) {
            lVar5 = *(long *)(*param_2 + 0x78) +
                    *(long *)(*(long *)(*(long *)(*param_1 + 0x20) + 0x60) + 8);
            FUN_00cc2374(*param_1 + 0x30,lVar5,lVar5 + (ulong)uVar1);
          }
          if (((char)param_1[2] != '\0') &&
             (param_1[3] = 0, *(char *)((long)param_1 + 0x11) == '\0')) {
            FUN_01236c6c(param_1 + 4);
          }
          goto LAB_00cc16ac;
        }
        lVar5 = *param_2;
      }
    }
    *(undefined4 *)(lVar5 + 0x70) = 2;
  }
LAB_00cc16ac:
  if ((char)param_1[2] == '\0') {
    if (*(int *)(*param_2 + 0x70) == 2) {
      *(undefined1 *)(param_1 + 2) = 1;
      FUN_00cc0464(*param_1,1);
      cVar2 = *(char *)((long)param_1 + 0x11);
    }
    else {
      if (*(int *)(*param_2 + 0x70) != 1) goto LAB_00cc16b4;
      *(undefined1 *)(param_1 + 2) = 1;
      cVar2 = *(char *)((long)param_1 + 0x11);
    }
    if (cVar2 == '\0') {
      FUN_01236c6c(param_1 + 4);
    }
  }
LAB_00cc16b4:
  lVar5 = *param_1;
  if ((*(int *)(lVar5 + 0x18) == 0) && (*(int *)(lVar5 + 0x38) == 1)) {
    lVar7 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0x60) + 8);
    if (((**(long **)(lVar5 + 0x30) == lVar7) && ((char)param_1[2] != '\0')) &&
       ((*(long *)(lVar5 + 0x28) < 0 ||
        ((*(long **)(lVar5 + 0x30))[1] == *(long *)(lVar5 + 0x28) + lVar7)))) {
      FUN_00cc0464(lVar5,2);
      lVar5 = *param_1;
    }
  }
  FUN_0109f05c(lVar5);
  return param_1;
}

