// rea decompile_all
// name: FUN_0127a730
// address: 0x127a730
// body: available
// range: 0x127a730-0x127a963 inclusive
// range: 0x127a968-0x127aa63 inclusive
// range: 0x127aa68-0x127aaff inclusive
// range: 0x127ab04-0x127ab53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x127a960 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x127aa60 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x127aafc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x127ab50 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0127a730(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined **local_4c0;
  undefined **ppuStack_4b8;
  undefined **local_4b0;
  undefined8 *local_4a8;
  undefined **local_4a0;
  long local_498;
  long local_3a0;
  undefined4 local_398 [2];
  undefined8 uStack_390;
  long alStack_388 [64];
  undefined *local_188;
  undefined4 local_180;
  char *local_70;
  undefined4 local_68;
  undefined **local_60;
  long local_58;
  
  lVar1 = FUN_012e19c8(1);
  plVar5 = *(long **)(lVar1 + 8);
  lVar1 = (**(code **)(*plVar5 + 0x78))(plVar5);
  if (lVar1 == 0) {
    FUN_0127acd0(plVar5);
    puVar2 = (undefined8 *)__cxa_allocate_exception(0x120);
    local_70 = "We were told there should be an exception while there was none";
    local_68 = 0x3e;
                    /* try { // try from 0127a79c to 0127a7a7 has its CatchHandler @ 0127acbc */
    uVar3 = FUN_012cc900(&local_70);
    local_188 = (undefined *)0x0;
    local_180 = 0;
    local_60 = &PTR_FUN_013a97c0;
    local_58 = 0;
                    /* try { // try from 0127a7bc to 0127a7cb has its CatchHandler @ 0127ac98 */
    FUN_0126c7c8(&local_60,uVar3,&local_188,3);
    local_60 = &PTR_FUN_013a9c00;
    local_4a8 = &DAT_014a30c8;
    local_498 = local_58;
    if (local_58 != 0) {
      *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
    }
    local_4a0 = &PTR_FUN_013a97c0;
    FUN_0126cb58(&local_60);
    local_4c0 = &PTR_LAB_013a9b88;
    ppuStack_4b8 = &PTR_LAB_013a9bb8;
    local_4b0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0127a820 to 0127a833 has its CatchHandler @ 0127ac48 */
    FUN_012bc4a0(&local_3a0,&local_4c0);
    lVar1 = *(long *)(local_3a0 + -0x20);
    *(undefined8 *)((long)local_398 + lVar1) = param_1;
    *(undefined8 *)((long)local_398 + lVar1 + 8) = param_2;
    lVar1 = *(long *)(local_3a0 + -0x18);
    puVar2[2] = &DAT_013a97e0;
    puVar2[3] = *(undefined8 *)((long)local_398 + lVar1);
    lVar1 = *(long *)((long)alStack_388 + lVar1);
    puVar2[5] = lVar1;
    if (lVar1 != 0) {
      *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + 1;
    }
    puVar2[4] = &PTR_FUN_013a97c0;
    lVar1 = *(long *)(local_3a0 + -0x20);
    puVar2[6] = &PTR_FUN_013a9b50;
    uVar3 = *(undefined8 *)((long)local_398 + lVar1);
    puVar2[8] = *(undefined8 *)((long)local_398 + lVar1 + 8);
    puVar2[7] = uVar3;
                    /* try { // try from 0127a8ac to 0127a8af has its CatchHandler @ 0127ac10 */
    FUN_0107ec9c(puVar2 + 9,(long)alStack_388 + lVar1);
    puVar2[10] = &PTR_LAB_013f2418;
    uVar3 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x10);
    puVar2[0xc] = *(undefined8 *)((long)alStack_388 + lVar1 + 0x18);
    puVar2[0xb] = uVar3;
    uVar3 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x50);
    uVar7 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x48);
    uVar6 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x40);
    uVar9 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x38);
    uVar8 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x30);
    uVar11 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x28);
    uVar10 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x20);
    puVar2[0x14] = *(undefined8 *)((long)alStack_388 + lVar1 + 0x58);
    puVar2[0x13] = uVar3;
    puVar2[0x12] = uVar7;
    puVar2[0x11] = uVar6;
    puVar2[0x10] = uVar9;
    puVar2[0xf] = uVar8;
    puVar2[0xe] = uVar11;
    puVar2[0xd] = uVar10;
    uVar3 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x90);
    uVar7 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x88);
    uVar6 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x80);
    uVar9 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x78);
    uVar8 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x70);
    uVar11 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x68);
    uVar10 = *(undefined8 *)((long)alStack_388 + lVar1 + 0x60);
    puVar2[0x1c] = *(undefined8 *)((long)alStack_388 + lVar1 + 0x98);
    puVar2[0x1b] = uVar3;
    puVar2[0x1a] = uVar7;
    puVar2[0x19] = uVar6;
    puVar2[0x18] = uVar9;
    puVar2[0x17] = uVar8;
    puVar2[0x16] = uVar11;
    puVar2[0x15] = uVar10;
    uVar7 = *(undefined8 *)((long)alStack_388 + lVar1 + 0xa8);
    uVar6 = *(undefined8 *)((long)alStack_388 + lVar1 + 0xa0);
    uVar9 = *(undefined8 *)((long)alStack_388 + lVar1 + 0xb8);
    uVar8 = *(undefined8 *)((long)alStack_388 + lVar1 + 0xb0);
    uVar3 = *(undefined8 *)((long)alStack_388 + lVar1 + 0xd0);
    uVar11 = *(undefined8 *)((long)alStack_388 + lVar1 + 200);
    uVar10 = *(undefined8 *)((long)alStack_388 + lVar1 + 0xc0);
    puVar2[2] = &PTR_LAB_013f8748;
    puVar2[6] = &PTR_LAB_013f8780;
    puVar2[0x23] = uVar3;
    puVar2[0x22] = uVar11;
    puVar2[0x21] = uVar10;
    puVar2[0x20] = uVar9;
    puVar2[0x1f] = uVar8;
    puVar2[0x1e] = uVar7;
    puVar2[0x1d] = uVar6;
    *puVar2 = &PTR_FUN_013f86e8;
    puVar2[1] = &PTR_LAB_013f8720;
                    /* try { // try from 0127a94c to 0127a963 has its CatchHandler @ 0127ac04 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&PTR_PTR_013f8210,FUN_0127bbe4);
  }
  (**(code **)(*plVar5 + 0x88))(plVar5);
  FUN_0127acd0(plVar5);
  local_3a0 = 0;
  local_398[0] = 0;
  local_4c0 = &PTR_FUN_013a97c0;
  ppuStack_4b8 = (undefined **)0x0;
                    /* try { // try from 0127a998 to 0127a9ab has its CatchHandler @ 0127aca8 */
  FUN_0126c7c8(&local_4c0,lVar1,&local_3a0,3);
  local_4c0 = &PTR_FUN_013a9db0;
                    /* try { // try from 0127a9b8 to 0127a9c7 has its CatchHandler @ 0127ac94 */
  FUN_008abbb4(&local_188,&local_4c0);
  FUN_0126cb58(&local_4c0);
                    /* try { // try from 0127a9dc to 0127a9e7 has its CatchHandler @ 0127ac64 */
  uVar4 = FUN_01270520(&DAT_014a1d38,(long)alStack_388 + *(long *)(local_188 + -0x18) + 0x200);
  if ((uVar4 & 1) != 0) {
    uVar3 = __cxa_allocate_exception(0x218);
    local_60 = (undefined **)((long)alStack_388 + *(long *)(local_188 + -0x18) + 0x200);
                    /* try { // try from 0127aa0c to 0127aa17 has its CatchHandler @ 0127abf4 */
    FUN_0127e308(&local_4c0,&local_60);
                    /* try { // try from 0127aa18 to 0127aa27 has its CatchHandler @ 0127abb8 */
    FUN_0127adfc(&local_3a0,&local_4c0);
    lVar1 = *(long *)(local_3a0 + -0x18);
    *(undefined8 *)((long)local_398 + lVar1) = param_1;
    *(undefined8 *)((long)local_398 + lVar1 + 8) = param_2;
                    /* try { // try from 0127aa3c to 0127aa63 has its CatchHandler @ 0127aba8 */
    FUN_0127afd8(uVar3,&local_3a0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&PTR_PTR_013f8130,FUN_0127b20c);
  }
                    /* try { // try from 0127aa78 to 0127aa83 has its CatchHandler @ 0127ac64 */
  uVar4 = FUN_01270520(&DAT_014a1be8,(long)alStack_388 + *(long *)(local_188 + -0x18) + 0x200);
  if ((uVar4 & 1) == 0) {
    uVar3 = __cxa_allocate_exception(0x210);
                    /* try { // try from 0127ab10 to 0127ab1f has its CatchHandler @ 0127aba0 */
    FUN_0127b754(&local_3a0,&local_188);
    lVar1 = *(long *)(local_3a0 + -0x18);
    *(undefined8 *)((long)local_398 + lVar1) = param_1;
    *(undefined8 *)((long)local_398 + lVar1 + 8) = param_2;
                    /* try { // try from 0127ab30 to 0127ab3b has its CatchHandler @ 0127ab64 */
    FUN_0127b91c(uVar3,&local_3a0);
                    /* try { // try from 0127ab3c to 0127ab53 has its CatchHandler @ 0127ab54 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&PTR_PTR_013f8108,FUN_0127bb84);
  }
  uVar3 = __cxa_allocate_exception(0x218);
  local_60 = (undefined **)((long)alStack_388 + *(long *)(local_188 + -0x18) + 0x200);
                    /* try { // try from 0127aaa8 to 0127aab3 has its CatchHandler @ 0127aba4 */
  FUN_0127e4cc(&local_4c0,&local_60);
                    /* try { // try from 0127aab4 to 0127aac3 has its CatchHandler @ 0127ab90 */
  FUN_0127b2a8(&local_3a0,&local_4c0);
  lVar1 = *(long *)(local_3a0 + -0x18);
  *(undefined8 *)((long)local_398 + lVar1) = param_1;
  *(undefined8 *)((long)local_398 + lVar1 + 8) = param_2;
                    /* try { // try from 0127aad8 to 0127aaff has its CatchHandler @ 0127ab74 */
  FUN_0127b484(uVar3,&local_3a0);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar3,&PTR_PTR_013f81a0,FUN_0127b6b8);
}

