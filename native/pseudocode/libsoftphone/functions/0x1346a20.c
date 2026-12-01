// rea decompile_all
// name: std::__ndk1::ios_base::__set_badbit_and_consider_rethrow
// address: 0x1346a20
// body: available
// range: 0x1346a20-0x1346a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::ios_base::__set_badbit_and_consider_rethrow() */

ios_base * __thiscall std::__ndk1::ios_base::__set_badbit_and_consider_rethrow(ios_base *this)

{
  ios_base *piVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  ios_base *piVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_80 [8];
  ios_base *piStack_78;
  locale alStack_70 [8];
  long lStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
  if (((byte)this[0x24] & 1) == 0) {
    return this;
  }
  auVar11 = __cxa_rethrow();
  piVar6 = auVar11._0_8_;
  uStack_58 = basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<;
  lVar4 = tpidr_el0;
  lStack_68 = *(long *)(lVar4 + 0x28);
  lVar9 = *(long *)piVar6;
  auStack_80[0] = 0;
  piStack_78 = piVar6;
  puStack_60 = alStack_70 + 0x60;
  if (*(int *)(piVar6 + *(long *)(lVar9 + -0x18) + 0x20) == 0) {
    puStack_60 = alStack_70 + 0x60;
    if (*(long *)(piVar6 + *(long *)(lVar9 + -0x18) + 0x88) != 0) {
      puStack_60 = alStack_70 + 0x60;
      FUN_00f22490();
      lVar9 = *(long *)piVar6;
    }
    auStack_80[0] = 1;
    uVar3 = *(uint *)(piVar6 + *(long *)(lVar9 + -0x18) + 8);
    locale::locale(alStack_70,(locale *)(piVar6 + *(long *)(lVar9 + -0x18) + 0x30));
    plVar7 = (long *)locale::use_facet(alStack_70,
                                       (id *)&num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                                              ::id);
    locale::~locale(alStack_70);
    piVar1 = piVar6 + *(long *)(*(long *)piVar6 + -0x18);
    uVar5 = *(uint *)(piVar1 + 0x90);
    uVar10 = *(undefined8 *)(piVar1 + 0x28);
    if (uVar5 == 0xffffffff) {
      locale::locale(alStack_70,(locale *)(piVar1 + 0x30));
      plVar8 = (long *)locale::use_facet(alStack_70,(id *)&ctype<char>::id);
      uVar5 = (**(code **)(*plVar8 + 0x38))(plVar8,0x20);
      locale::~locale(alStack_70);
      uVar5 = uVar5 & 0xff;
      *(uint *)(piVar1 + 0x90) = uVar5;
    }
    uVar2 = auVar11._8_8_ & 0xffff;
    if ((uVar3 & 0x4a) != 8 && (uVar3 & 0x4a) != 0x40) {
      uVar2 = (long)auVar11._8_2_;
    }
    lVar9 = (**(code **)(*plVar7 + 0x20))(plVar7,uVar10,piVar1,uVar5,uVar2);
    if (lVar9 == 0) {
      lVar9 = *(long *)(*(long *)piVar6 + -0x18);
      uVar5 = *(uint *)(piVar6 + lVar9 + 0x20);
      *(uint *)(piVar6 + lVar9 + 0x20) = uVar5 | 5;
      if ((*(uint *)(piVar6 + lVar9 + 0x24) & (uVar5 | 5)) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0134b0e4("ios_base::clear");
      }
    }
  }
  FUN_00f223f0(auStack_80);
  if (*(long *)(lVar4 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return piVar6;
}

