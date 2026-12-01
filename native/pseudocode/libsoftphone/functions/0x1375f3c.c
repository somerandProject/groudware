// rea decompile_all
// name: std::__ndk1::__time_get_storage<char>::__do_date_order
// address: 0x1375f3c
// body: available
// range: 0x1375f3c-0x137619b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__time_get_storage<char>::__do_date_order() const */

bool __thiscall
std::__ndk1::__time_get_storage<char>::__do_date_order(__time_get_storage<char> *this)

{
  uint uVar1;
  __time_get_storage<char> *p_Var2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  
  p_Var2 = this + 0x3f9;
  uVar3 = (ulong)((byte)this[0x3f8] >> 1);
  if (((byte)this[0x3f8] & 1) != 0) {
    p_Var2 = *(__time_get_storage<char> **)(this + 0x408);
    uVar3 = *(ulong *)(this + 0x400);
  }
  if (uVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      if (p_Var2[uVar5] == (__time_get_storage<char>)0x25) break;
      uVar5 = (ulong)((int)uVar5 + 1);
    } while (uVar5 < uVar3);
  }
  iVar4 = (int)uVar5;
  switch(p_Var2[iVar4 + 1]) {
  case (__time_get_storage<char>)0x59:
  case (__time_get_storage<char>)0x79:
    for (uVar1 = iVar4 + 2;
        (uVar5 = (ulong)uVar1, uVar5 < uVar3 && (p_Var2[uVar5] != (__time_get_storage<char>)0x25));
        uVar1 = uVar1 + 1) {
    }
    if (uVar3 != uVar5) {
      if (p_Var2[uVar1 + 1] == (__time_get_storage<char>)0x64) {
        for (uVar1 = uVar1 + 2;
            (uVar5 = (ulong)uVar1, uVar5 < uVar3 &&
            (p_Var2[uVar5] != (__time_get_storage<char>)0x25)); uVar1 = uVar1 + 1) {
        }
        if ((uVar3 != uVar5) && (p_Var2[uVar1 + 1] == (__time_get_storage<char>)0x6d)) {
          return (bool)4;
        }
      }
      else if (p_Var2[uVar1 + 1] == (__time_get_storage<char>)0x6d) {
        for (uVar1 = uVar1 + 2;
            (uVar5 = (ulong)uVar1, uVar5 < uVar3 &&
            (p_Var2[uVar5] != (__time_get_storage<char>)0x25)); uVar1 = uVar1 + 1) {
        }
        if ((uVar3 != uVar5) && (p_Var2[uVar1 + 1] == (__time_get_storage<char>)0x64)) {
          return (bool)3;
        }
      }
    }
    break;
  case (__time_get_storage<char>)0x64:
    for (uVar1 = iVar4 + 2;
        (uVar5 = (ulong)uVar1, uVar5 < uVar3 && (p_Var2[uVar5] != (__time_get_storage<char>)0x25));
        uVar1 = uVar1 + 1) {
    }
    if ((uVar3 != uVar5) && (p_Var2[uVar1 + 1] == (__time_get_storage<char>)0x6d)) {
      for (uVar1 = uVar1 + 2;
          (uVar5 = (ulong)uVar1, uVar5 < uVar3 && (p_Var2[uVar5] != (__time_get_storage<char>)0x25))
          ; uVar1 = uVar1 + 1) {
      }
      if (uVar3 != uVar5) {
        return ((byte)p_Var2[uVar1 + 1] & 0xdf) == 0x59;
      }
    }
    break;
  case (__time_get_storage<char>)0x6d:
    for (uVar1 = iVar4 + 2;
        (uVar5 = (ulong)uVar1, uVar5 < uVar3 && (p_Var2[uVar5] != (__time_get_storage<char>)0x25));
        uVar1 = uVar1 + 1) {
    }
    if ((uVar3 != uVar5) && (p_Var2[uVar1 + 1] == (__time_get_storage<char>)0x64)) {
      for (uVar1 = uVar1 + 2;
          (uVar5 = (ulong)uVar1, uVar5 < uVar3 && (p_Var2[uVar5] != (__time_get_storage<char>)0x25))
          ; uVar1 = uVar1 + 1) {
      }
      if (uVar3 != uVar5) {
        return (bool)((((byte)p_Var2[uVar1 + 1] & 0xdf) == 0x59) << 1);
      }
    }
  }
  return false;
}

