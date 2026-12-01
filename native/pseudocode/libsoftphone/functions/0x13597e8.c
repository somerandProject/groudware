// rea decompile_all
// name: std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::__get_white_space
// address: 0x13597e8
// body: available
// range: 0x13597e8-0x135998f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_white_space(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >&,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_white_space(undefined8 param_1_00,long *param_1,long *param_3,uint *param_4,long param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  
  plVar4 = (long *)*param_1;
  do {
    if ((plVar4 != (long *)0x0) && (plVar4[3] == plVar4[4])) {
      iVar2 = (**(code **)(*plVar4 + 0x48))(plVar4);
      if (iVar2 == -1) {
        plVar4 = (long *)0x0;
        *param_1 = 0;
      }
      else {
        plVar4 = (long *)*param_1;
      }
    }
    if ((param_3 == (long *)0x0) ||
       ((param_3[3] == param_3[4] && (iVar2 = (**(code **)(*param_3 + 0x48))(param_3), iVar2 == -1))
       )) {
      param_3 = (long *)0x0;
      if (plVar4 == (long *)0x0) {
LAB_013598fc:
        plVar4 = (long *)*param_1;
        if ((plVar4 != (long *)0x0) && (plVar4[3] == plVar4[4])) {
          iVar2 = (**(code **)(*plVar4 + 0x48))(plVar4);
          if (iVar2 == -1) {
            plVar4 = (long *)0x0;
            *param_1 = 0;
          }
          else {
            plVar4 = (long *)*param_1;
          }
        }
        if ((param_3 == (long *)0x0) ||
           ((param_3[3] == param_3[4] &&
            (iVar2 = (**(code **)(*param_3 + 0x48))(param_3), iVar2 == -1)))) {
          if (plVar4 != (long *)0x0) {
            return;
          }
        }
        else if (plVar4 == (long *)0x0) {
          return;
        }
        *param_4 = *param_4 | 2;
        return;
      }
    }
    else if (plVar4 != (long *)0x0) goto LAB_013598fc;
    plVar4 = (long *)*param_1;
    if ((byte *)plVar4[3] == (byte *)plVar4[4]) {
      uVar3 = (**(code **)(*plVar4 + 0x48))();
      if ((uVar3 >> 7 & 1) != 0) goto LAB_013598fc;
    }
    else {
      bVar1 = *(byte *)plVar4[3];
      uVar3 = (uint)bVar1;
      if ((char)bVar1 < '\0') goto LAB_013598fc;
    }
    if ((*(ulong *)(*(long *)(param_5 + 0x10) + (ulong)(uVar3 & 0xff) * 8) & 1) == 0)
    goto LAB_013598fc;
    plVar4 = (long *)*param_1;
    if (plVar4[3] == plVar4[4]) {
      (**(code **)(*plVar4 + 0x50))();
      plVar4 = (long *)*param_1;
    }
    else {
      plVar4[3] = plVar4[3] + 1;
      plVar4 = (long *)*param_1;
    }
  } while( true );
}

