// rea decompile_all
// name: std::__ndk1::ios_base::__set_failbit_and_consider_rethrow
// address: 0x1347e84
// body: available
// range: 0x1347e84-0x1347eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::ios_base::__set_failbit_and_consider_rethrow() */

ios_base * __thiscall std::__ndk1::ios_base::__set_failbit_and_consider_rethrow(ios_base *this)

{
  uint uVar1;
  undefined1 *puVar2;
  long lVar3;
  int iVar4;
  ios_base *piVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [12];
  undefined1 auStack_58 [8];
  ios_base *piStack_50;
  long lStack_48;
  undefined1 *puStack_40;
  code *pcStack_38;
  
  *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
  if (((byte)this[0x24] >> 2 & 1) == 0) {
    return this;
  }
  auVar8 = __cxa_rethrow();
  piVar5 = auVar8._0_8_;
  pcStack_38 = basic_ostream<char,std::__ndk1::char_traits<char>>::put;
  lVar3 = tpidr_el0;
  lStack_48 = *(long *)(lVar3 + 0x28);
  lVar7 = *(long *)piVar5;
  auStack_58[0] = 0;
  piStack_50 = piVar5;
  puStack_40 = auStack_58 + 0x48;
  if (*(int *)(piVar5 + *(long *)(lVar7 + -0x18) + 0x20) != 0) goto LAB_01347f78;
  puStack_40 = auStack_58 + 0x48;
  if (*(long *)(piVar5 + *(long *)(lVar7 + -0x18) + 0x88) != 0) {
    puStack_40 = auStack_58 + 0x48;
    FUN_00f22490();
    lVar7 = *(long *)piVar5;
  }
  auStack_58[0] = 1;
  lVar7 = *(long *)(lVar7 + -0x18);
  plVar6 = *(long **)(piVar5 + lVar7 + 0x28);
  if (plVar6 != (long *)0x0) {
    puVar2 = (undefined1 *)plVar6[6];
    if (puVar2 != (undefined1 *)plVar6[7]) {
      plVar6[6] = (long)(puVar2 + 1);
      *puVar2 = auVar8[8];
      goto LAB_01347f78;
    }
    iVar4 = (**(code **)(*plVar6 + 0x68))(plVar6,auVar8._8_4_ & 0xff);
    if (iVar4 != -1) goto LAB_01347f78;
    lVar7 = *(long *)(*(long *)piVar5 + -0x18);
  }
  uVar1 = *(uint *)(piVar5 + lVar7 + 0x20);
  *(uint *)(piVar5 + lVar7 + 0x20) = uVar1 | 1;
  if ((*(uint *)(piVar5 + lVar7 + 0x24) & (uVar1 | 1)) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0134b0e4("ios_base::clear");
  }
LAB_01347f78:
  FUN_00f223f0(auStack_58);
  if (*(long *)(lVar3 + 0x28) != lStack_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return piVar5;
}

