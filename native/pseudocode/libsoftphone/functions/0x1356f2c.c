// rea decompile_all
// name: std::__ndk1::num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
// address: 0x1356f2c
// body: available
// range: 0x1356f2c-0x135717b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1357178 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::num_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, unsigned long long) const
    */

void __thiscall
std::__ndk1::
num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,undefined8 param_5)

{
  ulong uVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined1 uVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  undefined4 uStack_90;
  __shared_count *local_88;
  wchar_t *local_80;
  wchar_t *pwStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar2 = *(uint *)(param_3 + 8);
  local_70 = 0x25;
  if ((uVar2 >> 0xb & 1) == 0) {
    puVar7 = (undefined2 *)((ulong)&local_70 | 1);
  }
  else {
    puVar7 = (undefined2 *)((ulong)&local_70 | 2);
    local_70 = 0x2b25;
  }
  if ((uVar2 >> 9 & 1) != 0) {
    *(undefined1 *)puVar7 = 0x23;
    puVar7 = (undefined2 *)((long)puVar7 + 1);
  }
  *puVar7 = 0x6c6c;
  if ((uVar2 & 0x4a) == 0x40) {
    uVar8 = 0x6f;
  }
  else if ((uVar2 & 0x4a) == 8) {
    uVar8 = 0x78;
    if ((uVar2 & 0x4000) != 0) {
      uVar8 = 0x58;
    }
  }
  else {
    uVar8 = 0x75;
  }
  *(undefined1 *)(puVar7 + 1) = uVar8;
  uVar11 = (ulong)(*(uint *)(param_3 + 8) >> 9) & 1;
  uVar1 = uVar11 + 0x17;
  lVar5 = -((ulong)((int)uVar1 + 0xf) & 0x30);
  pcVar9 = (char *)((long)&uStack_90 + lVar5);
  if (((DAT_014ad180 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_014ad180), iVar6 != 0)) {
                    /* try { // try from 01357150 to 01357163 has its CatchHandler @ 0135717c */
    DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    __cxa_guard_release(&DAT_014ad180);
  }
  iVar6 = __libcpp_snprintf_l(pcVar9,uVar1,(__locale_t *)DAT_014ad178,(char *)&local_70,param_5);
  uVar2 = *(uint *)(param_3 + 8) & 0xb0;
  pcVar10 = pcVar9 + iVar6;
  if (uVar2 == 0x20) goto LAB_013570a4;
  if (uVar2 == 0x10) {
    cVar3 = *pcVar9;
    if ((cVar3 == '-') || (cVar3 == '+')) {
      pcVar10 = (char *)((long)&uStack_90 + lVar5 + 1);
      goto LAB_013570a4;
    }
    if (((1 < iVar6) && (cVar3 == '0')) &&
       ((*(byte *)((long)&uStack_90 + lVar5 + 1) | 0x20) == 0x78)) {
      pcVar10 = (char *)((long)&uStack_90 + lVar5 + 2);
      goto LAB_013570a4;
    }
  }
  pcVar10 = pcVar9;
LAB_013570a4:
  ios_base::getloc();
                    /* try { // try from 013570c8 to 013570e7 has its CatchHandler @ 01357194 */
  __num_put<wchar_t>::__widen_and_group_int
            (pcVar9,pcVar10,pcVar9 + iVar6,
             (wchar_t *)(pcVar9 + -((ulong)((int)uVar11 * 8 + 0xbb) & 0xf0)),&pwStack_78,&local_80,
             (locale *)&local_88);
  __shared_count::__release_shared(local_88);
  FUN_01356860(param_2,pcVar9 + -((ulong)((int)uVar11 * 8 + 0xbb) & 0xf0),pwStack_78,local_80,
               param_3,param_4);
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

