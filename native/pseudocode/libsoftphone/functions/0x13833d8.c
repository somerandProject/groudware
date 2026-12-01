// rea decompile_all
// name: std::__ndk1::to_wstring
// address: 0x13833d8
// body: available
// range: 0x13833d8-0x138357b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1383574 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1383578 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::to_wstring(int) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,int param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  ulong *in_x8;
  uint *puVar7;
  uint *puVar6;
  uint *puVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  uint local_54 [2];
  undefined1 auStack_49 [9];
  
  uVar3 = (uint)this;
  lVar2 = tpidr_el0;
  puVar5 = local_54;
  puVar4 = (uint *)auStack_49;
  auStack_49._1_8_ = *(long *)(lVar2 + 0x28);
  if ((int)uVar3 < 0) {
    puVar5 = (uint *)((ulong)puVar5 | 1);
    uVar3 = -uVar3;
    local_54[0]._0_1_ = 0x2d;
  }
  if ((9 < (long)puVar4 - (long)puVar5) ||
     (uVar1 = (uint)((0x20 - (int)LZCOUNT(uVar3 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (uVar3 < *(uint *)(&DAT_00359520 + (ulong)uVar1 * 4))) + 1) <=
     (long)puVar4 - (long)puVar5)) {
    puVar4 = (uint *)__itoa::__u32toa(uVar3,(char *)puVar5);
  }
  uVar11 = (long)puVar4 - (long)local_54;
  if (0x3fffffffffffffef < uVar11) {
                    /* WARNING: Subroutine does not return */
    FUN_00f1cf20();
  }
  if (uVar11 < 5) {
    puVar5 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar11 << 1);
  }
  else {
    uVar12 = uVar11 + 4 & 0xfffffffffffffffc;
    puVar5 = operator_new(uVar12 << 2);
    in_x8[1] = uVar11;
    in_x8[2] = (ulong)puVar5;
    *in_x8 = uVar12 | 1;
  }
  if (local_54 != puVar4) {
    uVar11 = (long)puVar4 - (long)local_54;
    if (uVar11 < 8) {
      puVar7 = local_54;
      puVar8 = puVar5;
    }
    else {
      uVar9 = uVar11 & 0xfffffffffffffff8;
      puVar7 = (uint *)((long)local_54 + uVar9);
      puVar10 = (ulong *)(puVar5 + 4);
      puVar5 = puVar5 + uVar9;
      puVar8 = local_54 + 1;
      uVar12 = uVar9;
      do {
        uVar3 = puVar8[-1];
        uVar1 = *puVar8;
        puVar8 = puVar8 + 2;
        uVar12 = uVar12 - 8;
        uVar13 = (undefined1)(uVar3 >> 8);
        uVar14 = (undefined1)(uVar1 >> 8);
        puVar10[-1] = (ulong)(CONCAT14((char)(uVar3 >> 0x18),uVar3 >> 0x10) & 0xff000000ff);
        puVar10[-2] = (ulong)((uint6)CONCAT14(uVar13,(uint)CONCAT12(uVar13,(ushort)(byte)uVar3)) &
                             0xffff0000ffff);
        puVar10[1] = (ulong)(CONCAT14((char)(uVar1 >> 0x18),uVar1 >> 0x10) & 0xff000000ff);
        *puVar10 = (ulong)((uint6)CONCAT14(uVar14,(uint)CONCAT12(uVar14,(ushort)(byte)uVar1)) &
                          0xffff0000ffff);
        puVar10 = puVar10 + 4;
      } while (uVar12 != 0);
      puVar8 = puVar5;
      if (uVar11 == uVar9) goto LAB_01383540;
    }
    do {
      puVar6 = (uint *)((long)puVar7 + 1);
      puVar5 = puVar8 + 1;
      *puVar8 = (uint)(byte)*puVar7;
      puVar7 = puVar6;
      puVar8 = puVar5;
    } while (puVar6 != puVar4);
  }
LAB_01383540:
  *puVar5 = 0;
  if (*(long *)(lVar2 + 0x28) != auStack_49._1_8_) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

