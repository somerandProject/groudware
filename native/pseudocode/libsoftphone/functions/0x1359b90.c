// rea decompile_all
// name: std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::__get_percent
// address: 0x1359b90
// body: available
// range: 0x1359b90-0x1359d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_percent(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >&,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_percent(undefined8 param_1_00,long *param_1,long *param_3,uint *param_4,long *param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  
  plVar4 = (long *)*param_1;
  if ((plVar4 == (long *)0x0) || (plVar4[3] != plVar4[4])) {
joined_r0x01359c28:
    if (param_3 == (long *)0x0) goto LAB_01359c2c;
LAB_01359bd0:
    if ((param_3[3] == param_3[4]) && (iVar2 = (**(code **)(*param_3 + 0x48))(param_3), iVar2 == -1)
       ) goto LAB_01359c2c;
    if (plVar4 == (long *)0x0) goto LAB_01359c34;
  }
  else {
    iVar2 = (**(code **)(*plVar4 + 0x48))(plVar4);
    if (iVar2 == -1) {
      plVar4 = (long *)0x0;
      *param_1 = 0;
      goto joined_r0x01359c28;
    }
    plVar4 = (long *)*param_1;
    if (param_3 != (long *)0x0) goto LAB_01359bd0;
LAB_01359c2c:
    if (plVar4 != (long *)0x0) {
      param_3 = (long *)0x0;
LAB_01359c34:
      plVar4 = (long *)*param_1;
      if ((byte *)plVar4[3] == (byte *)plVar4[4]) {
        uVar3 = (**(code **)(*plVar4 + 0x48))();
      }
      else {
        uVar3 = (uint)*(byte *)plVar4[3];
      }
      cVar1 = (**(code **)(*param_5 + 0x48))(param_5,uVar3,0);
      if (cVar1 != '%') {
        uVar3 = 4;
        goto LAB_01359d34;
      }
      plVar4 = (long *)*param_1;
      if (plVar4[3] == plVar4[4]) {
        (**(code **)(*plVar4 + 0x50))(plVar4);
        plVar4 = (long *)*param_1;
        if (plVar4 != (long *)0x0) goto LAB_01359cc0;
joined_r0x01359ccc:
        if (param_3 == (long *)0x0) goto LAB_01359d2c;
LAB_01359cd0:
        if ((param_3[3] == param_3[4]) &&
           (iVar2 = (**(code **)(*param_3 + 0x48))(param_3), iVar2 == -1)) goto LAB_01359d2c;
        if (plVar4 == (long *)0x0) {
          return;
        }
      }
      else {
        plVar4[3] = plVar4[3] + 1;
LAB_01359cc0:
        if (plVar4[3] != plVar4[4]) goto joined_r0x01359ccc;
        iVar2 = (**(code **)(*plVar4 + 0x48))(plVar4);
        if (iVar2 == -1) {
          plVar4 = (long *)0x0;
          *param_1 = 0;
          goto joined_r0x01359ccc;
        }
        plVar4 = (long *)*param_1;
        if (param_3 != (long *)0x0) goto LAB_01359cd0;
LAB_01359d2c:
        if (plVar4 != (long *)0x0) {
          return;
        }
      }
      uVar3 = 2;
      goto LAB_01359d34;
    }
  }
  uVar3 = 6;
LAB_01359d34:
  *param_4 = *param_4 | uVar3;
  return;
}

