// rea decompile_all
// name: std::__ndk1::__time_get_storage<char>::init
// address: 0x1374340
// body: available
// range: 0x1374340-0x13745df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13745dc to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__time_get_storage<char>::init(std::__ndk1::ctype<char> const&) */

void std::__ndk1::__time_get_storage<char>::init(ctype *param_1)

{
  long lVar1;
  char cVar2;
  ctype *pcVar3;
  long lVar4;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  tm local_100;
  char acStack_bc [100];
  long local_58;
  
  lVar1 = tpidr_el0;
  lVar4 = 0;
  local_58 = *(long *)(lVar1 + 0x28);
  pcVar3 = param_1 + 0xb0;
  local_100.tm_zone = (char *)0x0;
  local_100.tm_wday = 0;
  local_100.tm_yday = 0;
  local_100.tm_mon = 0;
  local_100.tm_year = 0;
  local_100.tm_gmtoff = 0;
  local_100.tm_isdst = 0;
  local_100._36_4_ = 0;
  local_100.tm_hour = 0;
  local_100.tm_mday = 0;
  local_100.tm_sec = 0;
  local_100.tm_min = 0;
  do {
    local_100.tm_wday = (int)lVar4;
    strftime_l(acStack_bc,100,"%A",&local_100,*(__locale_t *)param_1);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (pcVar3 + -0xa8),acStack_bc);
    strftime_l(acStack_bc,100,"%a",&local_100,*(__locale_t *)param_1);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               pcVar3,acStack_bc);
    lVar4 = lVar4 + 1;
    pcVar3 = pcVar3 + 0x18;
  } while (lVar4 != 7);
  lVar4 = 0;
  pcVar3 = param_1 + 0x278;
  do {
    local_100.tm_mon = (int)lVar4;
    strftime_l(acStack_bc,100,"%B",&local_100,*(__locale_t *)param_1);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (pcVar3 + -0x120),acStack_bc);
    strftime_l(acStack_bc,100,"%b",&local_100,*(__locale_t *)param_1);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               pcVar3,acStack_bc);
    lVar4 = lVar4 + 1;
    pcVar3 = pcVar3 + 0x18;
  } while (lVar4 != 0xc);
  local_100.tm_hour = 1;
  strftime_l(acStack_bc,100,"%p",&local_100,*(__locale_t *)param_1);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (param_1 + 0x398),acStack_bc);
  local_100.tm_hour = 0xd;
  strftime_l(acStack_bc,100,"%p",&local_100,*(__locale_t *)param_1);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (param_1 + 0x3b0),acStack_bc);
  cVar2 = (char)param_1;
  __analyze(cVar2,(ctype *)0x63);
  if (((byte)param_1[0x3c8] & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x3d8));
  }
  *(undefined8 *)(param_1 + 0x3d8) = local_108;
  *(undefined8 *)(param_1 + 0x3d0) = uStack_110;
  *(undefined8 *)(param_1 + 0x3c8) = local_118;
  __analyze(cVar2,(ctype *)0x72);
  if (((byte)param_1[0x3e0] & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x3f0));
  }
  *(undefined8 *)(param_1 + 0x3f0) = local_108;
  *(undefined8 *)(param_1 + 1000) = uStack_110;
  *(undefined8 *)(param_1 + 0x3e0) = local_118;
  __analyze(cVar2,(ctype *)0x78);
  if (((byte)param_1[0x3f8] & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x408));
  }
  *(undefined8 *)(param_1 + 0x408) = local_108;
  *(undefined8 *)(param_1 + 0x400) = uStack_110;
  *(undefined8 *)(param_1 + 0x3f8) = local_118;
  __analyze(cVar2,(ctype *)0x58);
  if (((byte)param_1[0x410] & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x420));
  }
  *(undefined8 *)(param_1 + 0x418) = uStack_110;
  *(undefined8 *)(param_1 + 0x410) = local_118;
  *(undefined8 *)(param_1 + 0x420) = local_108;
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

