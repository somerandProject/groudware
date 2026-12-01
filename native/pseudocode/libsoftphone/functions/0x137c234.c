// rea decompile_all
// name: std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str
// address: 0x137c234
// body: available
// range: 0x137c234-0x137c443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x137c440 to 0x13a6da0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::str() const */

void std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
     ::str(void)

{
  undefined8 *puVar1;
  long in_x0;
  ulong *in_x8;
  undefined1 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 *puVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if ((*(uint *)(in_x0 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(in_x0 + 0x60) >> 3 & 1) == 0) {
      *in_x8 = 0;
      in_x8[1] = 0;
      in_x8[2] = 0;
      return;
    }
    puVar10 = *(undefined1 **)(in_x0 + 0x10);
    puVar8 = *(undefined1 **)(in_x0 + 0x20);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar9 = (long)puVar8 - (long)puVar10;
    if (0xffffffffffffffef < uVar9) {
LAB_0137c440:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (uVar9 < 0x17) {
      puVar6 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar9 << 1);
    }
    else {
      uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
      puVar6 = operator_new(uVar7);
      in_x8[1] = uVar9;
      in_x8[2] = (ulong)puVar6;
      *in_x8 = uVar7 | 1;
    }
    if (puVar10 == puVar8) goto LAB_0137c428;
    puVar2 = puVar6;
    if (uVar9 < 0x20) {
      puVar11 = puVar10;
    }
    else if ((puVar8 <= puVar6) || (puVar11 = puVar10, puVar6 + uVar9 <= puVar10)) {
      uVar3 = uVar9 & 0xffffffffffffffe0;
      puVar4 = (undefined8 *)(puVar6 + 0x10);
      puVar11 = puVar10 + uVar3;
      puVar2 = puVar6 + uVar3;
      puVar5 = (undefined8 *)(puVar10 + 0x10);
      uVar7 = uVar3;
      do {
        puVar1 = puVar5 + -1;
        uVar12 = puVar5[-2];
        uVar14 = puVar5[1];
        uVar13 = *puVar5;
        uVar7 = uVar7 - 0x20;
        puVar5 = puVar5 + 4;
        puVar4[-1] = *puVar1;
        puVar4[-2] = uVar12;
        puVar4[1] = uVar14;
        *puVar4 = uVar13;
        puVar4 = puVar4 + 4;
      } while (uVar7 != 0);
      if (uVar9 == uVar3) goto LAB_0137c424;
    }
    do {
      puVar10 = puVar11 + 1;
      *puVar2 = *puVar11;
      puVar2 = puVar2 + 1;
      puVar11 = puVar10;
    } while (puVar8 != puVar10);
  }
  else {
    puVar10 = *(undefined1 **)(in_x0 + 0x30);
    puVar8 = *(undefined1 **)(in_x0 + 0x58);
    if (*(undefined1 **)(in_x0 + 0x58) < puVar10) {
      *(undefined1 **)(in_x0 + 0x58) = puVar10;
      puVar8 = puVar10;
    }
    puVar10 = *(undefined1 **)(in_x0 + 0x28);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar9 = (long)puVar8 - (long)puVar10;
    if (0xffffffffffffffef < uVar9) goto LAB_0137c440;
    if (uVar9 < 0x17) {
      puVar6 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar9 << 1);
    }
    else {
      uVar7 = uVar9 + 0x10 & 0xfffffffffffffff0;
      puVar6 = operator_new(uVar7);
      in_x8[1] = uVar9;
      in_x8[2] = (ulong)puVar6;
      *in_x8 = uVar7 | 1;
    }
    if (puVar10 == puVar8) goto LAB_0137c428;
    puVar2 = puVar6;
    if (uVar9 < 0x20) {
      puVar11 = puVar10;
    }
    else if ((puVar8 <= puVar6) || (puVar11 = puVar10, puVar6 + uVar9 <= puVar10)) {
      uVar3 = uVar9 & 0xffffffffffffffe0;
      puVar4 = (undefined8 *)(puVar6 + 0x10);
      puVar11 = puVar10 + uVar3;
      puVar2 = puVar6 + uVar3;
      puVar5 = (undefined8 *)(puVar10 + 0x10);
      uVar7 = uVar3;
      do {
        puVar1 = puVar5 + -1;
        uVar12 = puVar5[-2];
        uVar14 = puVar5[1];
        uVar13 = *puVar5;
        uVar7 = uVar7 - 0x20;
        puVar5 = puVar5 + 4;
        puVar4[-1] = *puVar1;
        puVar4[-2] = uVar12;
        puVar4[1] = uVar14;
        *puVar4 = uVar13;
        puVar4 = puVar4 + 4;
      } while (uVar7 != 0);
      if (uVar3 == uVar9) goto LAB_0137c424;
    }
    do {
      puVar10 = puVar11 + 1;
      *puVar2 = *puVar11;
      puVar2 = puVar2 + 1;
      puVar11 = puVar10;
    } while (puVar8 != puVar10);
  }
LAB_0137c424:
  puVar6 = puVar6 + uVar9;
LAB_0137c428:
  *puVar6 = 0;
  return;
}

