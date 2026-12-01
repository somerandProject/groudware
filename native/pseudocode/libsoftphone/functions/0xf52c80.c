// rea decompile_all
// name: FUN_00f52c80
// address: 0xf52c80
// body: available
// range: 0xf52c80-0xf52d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf52d78 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf52d94 to 0xb059f8 FUN_00b059f8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f52c80(long *param_1,ulong param_2)

{
  long lVar1;
  byte bVar2;
  byte *pbVar3;
  void *pvVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  pbVar6 = (byte *)*param_1;
  if ((ulong)((param_1[2] - (long)pbVar6 >> 3) * -0x5555555555555555) < param_2) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_00b059f8("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pbVar7 = (byte *)param_1[1];
    pvVar4 = operator_new(param_2 * 0x18);
    lVar1 = (long)pvVar4 + ((long)pbVar7 - (long)pbVar6);
    pvVar4 = (void *)((long)pvVar4 + param_2 * 0x18);
    if ((long)pbVar7 - (long)pbVar6 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = (long)pvVar4;
    }
    else {
      lVar5 = lVar1;
      do {
        uVar9 = *(undefined8 *)(pbVar7 + -0x10);
        uVar8 = *(undefined8 *)(pbVar7 + -0x18);
        *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(pbVar7 + -8);
        *(undefined8 *)(lVar5 + -0x10) = uVar9;
        *(undefined8 *)(lVar5 + -0x18) = uVar8;
        pbVar7[-0x10] = 0;
        pbVar7[-0xf] = 0;
        pbVar7[-0xe] = 0;
        pbVar7[-0xd] = 0;
        pbVar7[-0xc] = 0;
        pbVar7[-0xb] = 0;
        pbVar7[-10] = 0;
        pbVar7[-9] = 0;
        pbVar7[-8] = 0;
        pbVar7[-7] = 0;
        pbVar7[-6] = 0;
        pbVar7[-5] = 0;
        pbVar7[-4] = 0;
        pbVar7[-3] = 0;
        pbVar7[-2] = 0;
        pbVar7[-1] = 0;
        pbVar7[-0x18] = 0;
        pbVar7[-0x17] = 0;
        pbVar7[-0x16] = 0;
        pbVar7[-0x15] = 0;
        pbVar7[-0x14] = 0;
        pbVar7[-0x13] = 0;
        pbVar7[-0x12] = 0;
        pbVar7[-0x11] = 0;
        pbVar7 = pbVar7 + -0x18;
        lVar5 = lVar5 + -0x18;
      } while (pbVar6 != pbVar7);
      pbVar6 = (byte *)*param_1;
      pbVar7 = (byte *)param_1[1];
      *param_1 = lVar5;
      param_1[1] = lVar1;
      param_1[2] = (long)pvVar4;
      if (pbVar7 != pbVar6) {
        bVar2 = pbVar7[-0x18];
        pbVar3 = pbVar7 + -0x18;
        while( true ) {
          if ((bVar2 & 1) != 0) {
            operator_delete(*(void **)(pbVar7 + -8));
          }
          if (pbVar6 == pbVar3) break;
          bVar2 = pbVar3[-0x18];
          pbVar7 = pbVar3;
          pbVar3 = pbVar3 + -0x18;
        }
      }
    }
    if (pbVar6 != (byte *)0x0) {
      operator_delete(pbVar6);
      return;
    }
  }
  return;
}

