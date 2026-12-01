// rea decompile_all
// name: FUN_00b38e08
// address: 0xb38e08
// body: available
// range: 0xb38e08-0xb3902f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb3902c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b38e08(long *param_1,long param_2,undefined8 *param_3,long param_4)

{
  undefined4 *__s1;
  undefined4 *__s2;
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  long local_98;
  undefined8 local_90;
  char *local_88;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 *local_70;
  int local_68;
  
  uVar1 = *(uint *)(param_3 + 1);
  uVar5 = (ulong)uVar1;
  param_3 = (undefined8 *)*param_3;
  local_98 = 0;
  local_90 = 0;
  if ((int)uVar1 < 1) {
    if (uVar1 == 0) {
      local_90 = 0;
      local_98 = 0;
      goto LAB_00b38fd0;
    }
  }
  else {
    if (0x5555555 < uVar1) {
      local_80 = 0x1c;
      local_88 = "Requested capacity too large";
                    /* try { // try from 00b39018 to 00b3902f has its CatchHandler @ 00b39030 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_88,"/builds/master/acrobits/ali/src/ali_array.h",0x8e40000002b);
    }
                    /* try { // try from 00b38e58 to 00b38e63 has its CatchHandler @ 00b39030 */
    FUN_00b3c7c0(&local_98,uVar1);
  }
  puVar7 = (undefined4 *)(param_4 + 3U & 0xfffffffffffffffc);
  do {
    if (*(char *)(param_4 + 7) == '\0') {
      iVar2 = *(int *)(param_3 + 1);
      __s1 = &DAT_002bc31a;
      if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
        __s1 = (undefined4 *)*param_3;
      }
      __s2 = &DAT_002bc31a;
      if (DAT_0145cba8 != (undefined4 *)0x0) {
        __s2 = DAT_0145cba8;
      }
      if ((iVar2 == DAT_0145cbb0) &&
         ((iVar2 == 0 || (iVar3 = memcmp(__s1,__s2,(long)iVar2), iVar3 == 0)))) {
        local_70 = &DAT_002bc31a;
        if (DAT_0145cbb8 != (undefined4 *)0x0) {
          local_70 = DAT_0145cbb8;
        }
        local_68 = DAT_0145cbc0;
        uVar4 = (**(code **)**(undefined8 **)(param_2 + 0x30))
                          (*(undefined8 **)(param_2 + 0x30),&local_70,*puVar7);
      }
      else {
                    /* try { // try from 00b38f44 to 00b38f9f has its CatchHandler @ 00b39044 */
        local_70 = __s1;
        local_68 = iVar2;
        uVar4 = (**(code **)**(undefined8 **)(param_2 + 0x30))
                          (*(undefined8 **)(param_2 + 0x30),&local_70,*puVar7);
      }
    }
    else {
      uVar4 = 6;
    }
    FUN_0121c350(&local_88,param_3,0,0x7fffffff);
    local_78 = uVar4;
    if ((int)local_90 == local_90._4_4_) {
                    /* try { // try from 00b38fb4 to 00b38fc3 has its CatchHandler @ 00b39034 */
      FUN_00b3c908(&local_98,(long)(int)local_90,0,&local_88);
    }
    else {
      puVar6 = (undefined8 *)(local_98 + (long)(int)local_90 * 0x18);
      *(undefined4 *)(puVar6 + 1) = 0;
      *(undefined1 *)((long)puVar6 + 0xc) = 0;
      *puVar6 = (undefined1 *)((long)puVar6 + 0xc);
      FUN_0121c688(puVar6,&local_88);
      *(undefined4 *)(puVar6 + 2) = local_78;
      local_90 = CONCAT44(local_90._4_4_,(int)local_90 + 1);
    }
    FUN_0121c4d4(&local_88);
    param_3 = param_3 + 2;
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
LAB_00b38fd0:
  *param_1 = local_98;
  param_1[1] = local_90;
  return;
}

