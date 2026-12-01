// rea decompile_all
// name: std::__ndk1::time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::__get_white_space
// address: 0x135b5c4
// body: available
// range: 0x135b5c4-0x135b7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >
   >::__get_white_space(std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t>
   >&, std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >, unsigned int&,
   std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_white_space(undefined8 param_1_00,long *param_1,long *param_3,uint *param_4,long *param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  
  plVar4 = (long *)*param_1;
  if (plVar4 != (long *)0x0) goto LAB_0135b608;
LAB_0135b658:
  bVar1 = true;
  if (param_3 == (long *)0x0) goto LAB_0135b698;
LAB_0135b660:
  if ((int *)param_3[3] == (int *)param_3[4]) {
    iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
  }
  else {
    iVar3 = *(int *)param_3[3];
  }
  if (iVar3 == -1) goto LAB_0135b698;
  if (bVar1) {
    do {
      plVar4 = (long *)*param_1;
      if ((undefined4 *)plVar4[3] == (undefined4 *)plVar4[4]) {
        uVar2 = (**(code **)(*plVar4 + 0x48))();
      }
      else {
        uVar2 = *(undefined4 *)plVar4[3];
      }
      uVar5 = (**(code **)(*param_5 + 0x18))(param_5,1,uVar2);
      if ((uVar5 & 1) == 0) break;
      plVar4 = (long *)*param_1;
      if (plVar4[3] == plVar4[4]) {
        (**(code **)(*plVar4 + 0x50))();
        plVar4 = (long *)*param_1;
      }
      else {
        plVar4[3] = plVar4[3] + 4;
        plVar4 = (long *)*param_1;
      }
      if (plVar4 == (long *)0x0) goto LAB_0135b658;
LAB_0135b608:
      if ((int *)plVar4[3] == (int *)plVar4[4]) {
        iVar3 = (**(code **)(*plVar4 + 0x48))();
        if (iVar3 != -1) goto LAB_0135b620;
LAB_0135b648:
        bVar1 = true;
        *param_1 = 0;
      }
      else {
        if (*(int *)plVar4[3] == -1) goto LAB_0135b648;
LAB_0135b620:
        bVar1 = *param_1 == 0;
      }
      if (param_3 != (long *)0x0) goto LAB_0135b660;
LAB_0135b698:
      param_3 = (long *)0x0;
      if (bVar1) break;
    } while( true );
  }
  plVar4 = (long *)*param_1;
  if (plVar4 != (long *)0x0) {
    if ((int *)plVar4[3] == (int *)plVar4[4]) {
      iVar3 = (**(code **)(*plVar4 + 0x48))();
    }
    else {
      iVar3 = *(int *)plVar4[3];
    }
    if (iVar3 != -1) {
      bVar1 = *param_1 == 0;
      goto joined_r0x0135b740;
    }
    *param_1 = 0;
  }
  bVar1 = true;
joined_r0x0135b740:
  if (param_3 == (long *)0x0) {
    if (!bVar1) {
      return;
    }
  }
  else {
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar3 = *(int *)param_3[3];
    }
    if (bVar1 != (iVar3 == -1)) {
      return;
    }
  }
  *param_4 = *param_4 | 2;
  return;
}

