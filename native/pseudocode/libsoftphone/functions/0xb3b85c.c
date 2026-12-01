// rea decompile_all
// name: FUN_00b3b85c
// address: 0xb3b85c
// body: available
// range: 0xb3b85c-0xb3bbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb3ba78 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b3b85c(long param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  ulong *local_280;
  ulong local_278 [61];
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  char *local_78;
  undefined4 local_70;
  
  if ((*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18)) &&
     (iVar9 = *(int *)(param_1 + 0x28), iVar9 == *(int *)(param_2 + 0x28))) {
    if (iVar9 != 0) {
      piVar11 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar9 * 0x10 + -8);
      piVar10 = (int *)(*(long *)(param_2 + 0x20) + (long)iVar9 * 0x10 + -8);
      do {
        iVar5 = *piVar11;
        puVar1 = &DAT_002bc31a;
        if (*(undefined4 **)(piVar11 + -2) != (undefined4 *)0x0) {
          puVar1 = *(undefined4 **)(piVar11 + -2);
        }
        puVar2 = &DAT_002bc31a;
        if (*(undefined4 **)(piVar10 + -2) != (undefined4 *)0x0) {
          puVar2 = *(undefined4 **)(piVar10 + -2);
        }
        if (iVar5 != *piVar10) {
          return 0;
        }
        if ((iVar5 != 0) && (iVar5 = memcmp(puVar1,puVar2,(long)iVar5), iVar5 != 0)) {
          return 0;
        }
        iVar9 = iVar9 + -1;
        piVar10 = piVar10 + -4;
        piVar11 = piVar11 + -4;
      } while (iVar9 != 0);
    }
    if (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10)) {
      uStack_84 = 0;
      uStack_80 = 0;
      uStack_88 = 0;
      local_280 = *(ulong **)(param_1 + 8);
      local_278[3] = 0;
      local_278[2] = 0;
      local_278[5] = 0;
      local_278[4] = 0;
      local_278[7] = 0;
      local_278[6] = 0;
      local_278[0x1f] = 0;
      local_278[0x1e] = 0;
      local_278[9] = 0;
      local_278[8] = 0;
      local_278[0xb] = 0;
      local_278[10] = 0;
      local_278[0x21] = 0;
      local_278[0x20] = 0;
      local_278[0xd] = 0;
      local_278[0xc] = 0;
      local_278[0xf] = 0;
      local_278[0xe] = 0;
      local_278[0x23] = 0;
      local_278[0x22] = 0;
      local_278[0x11] = 0;
      local_278[0x10] = 0;
      local_278[0x13] = 0;
      local_278[0x12] = 0;
      local_278[0x25] = 0;
      local_278[0x24] = 0;
      local_278[0x15] = 0;
      local_278[0x14] = 0;
      local_278[0x17] = 0;
      local_278[0x16] = 0;
      local_278[0x27] = 0;
      local_278[0x26] = 0;
      local_278[0x19] = 0;
      local_278[0x18] = 0;
      local_278[0x1b] = 0;
      local_278[0x1a] = 0;
      local_278[0x29] = 0;
      local_278[0x28] = 0;
      local_278[0x1d] = 0;
      local_278[0x1c] = 0;
      local_278[0x37] = 0;
      local_278[0x36] = 0;
      local_278[0x2b] = 0;
      local_278[0x2a] = 0;
      local_278[0x2d] = 0;
      local_278[0x2c] = 0;
      local_278[0x2f] = 0;
      local_278[0x2e] = 0;
      local_278[0x31] = 0;
      local_278[0x30] = 0;
      local_278[0x33] = 0;
      local_278[0x32] = 0;
      local_278[0x35] = 0;
      local_278[0x34] = 0;
      local_278[0x39] = 0;
      local_278[0x38] = 0;
      local_278[0x3b] = 0;
      local_278[0x3a] = 0;
      uStack_90 = 0;
      local_8c = 0;
      local_278[0x3c] = 0;
      local_278[1] = 0;
      local_278[0] = 1;
      if (local_280 == (ulong *)0x0) {
        return 1;
      }
      if (*local_280 != 0) {
        lVar8 = 1;
        while( true ) {
          local_278[lVar8 + 1] = (ulong)local_280;
          local_280 = (ulong *)*local_280;
          if (*local_280 == 0) break;
          lVar8 = lVar8 + 1;
          if (lVar8 == 0x3e) {
            local_278[0] = 0x3e;
            local_78 = "Requested capacity too large";
            local_70 = 0x1c;
                    /* try { // try from 00b3ba64 to 00b3ba7b has its CatchHandler @ 00b3bc0c */
                    /* WARNING: Subroutine does not return */
            FUN_0107f68c(&local_78,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
          }
        }
        local_278[0] = (ulong)((int)lVar8 + 1);
      }
LAB_00b3bac4:
      lVar8 = *(long *)(param_2 + 8);
      if (lVar8 == 0) {
        return 0;
      }
      iVar9 = (int)local_280[4];
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)local_280[3] != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)local_280[3];
      }
      do {
        iVar3 = *(int *)(lVar8 + 0x20);
        iVar5 = iVar3;
        if (iVar9 <= iVar3) {
          iVar5 = iVar9;
        }
        if (iVar5 == 0) {
LAB_00b3bae4:
          bVar4 = iVar3 <= iVar9;
          if (iVar9 == iVar3) goto LAB_00b3bb38;
        }
        else {
          puVar2 = &DAT_002bc31a;
          if (*(undefined4 **)(lVar8 + 0x18) != (undefined4 *)0x0) {
            puVar2 = *(undefined4 **)(lVar8 + 0x18);
          }
          iVar5 = memcmp(puVar1,puVar2,(long)iVar5);
          bVar4 = -1 < iVar5;
          if (iVar5 == 0) goto LAB_00b3bae4;
        }
        lVar8 = *(long *)(lVar8 + (ulong)bVar4 * 8);
        if (lVar8 == 0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
LAB_00b3bb38:
                    /* try { // try from 00b3bb38 to 00b3bb4f has its CatchHandler @ 00b3bbc4 */
  puVar6 = (undefined8 *)FUN_00b40930((long *)(param_2 + 8),local_280 + 3);
  uVar7 = FUN_00b3b50c(*puVar6,local_280[5]);
  if ((uVar7 & 1) == 0) {
    return 0;
  }
                    /* try { // try from 00b3bb58 to 00b3bb5f has its CatchHandler @ 00b3bbc0 */
  local_280 = (ulong *)FUN_00b3e420((ulong *)(param_1 + 8),local_278,local_280);
  if (local_280 == (ulong *)0x0) {
    return 1;
  }
  goto LAB_00b3bac4;
}

