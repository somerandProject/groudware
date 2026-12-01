// rea decompile_all
// name: FUN_00c26ff0
// address: 0xc26ff0
// body: available
// range: 0xc26ff0-0xc2742b inclusive
// range: 0xc275f8-0xc276ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc27428 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c26ff0(long param_1,long *param_2,long *param_3,undefined8 param_4)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  wchar_t *pwVar14;
  size_t sVar15;
  uint uVar16;
  uint uVar17;
  long *plVar18;
  long lVar19;
  ulong uVar20;
  undefined1 *local_108;
  undefined8 uStack_100;
  void *local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0;
  long *local_98;
  int local_8c;
  wchar_t *local_88;
  uint local_80;
  wchar_t *local_78;
  uint local_70;
  
  plVar8 = (long *)(**(code **)(*param_3 + 0x10))(param_3);
                    /* try { // try from 00c27038 to 00c2703f has its CatchHandler @ 00c27748 */
  if (((plVar8 == (long *)0x0) || (iVar4 = __strlen_chk(plVar8,0xffffffffffffffff), iVar4 != 0xc))
     || (*plVar8 != 0x516e61656c6f6f42 || (int)plVar8[1] != 0x79726575)) {
    plVar8 = (long *)(**(code **)(*param_3 + 0x10))(param_3);
    if (plVar8 == (long *)0x0) {
      return;
    }
                    /* try { // try from 00c27090 to 00c27097 has its CatchHandler @ 00c27744 */
    iVar4 = __strlen_chk(plVar8,0xffffffffffffffff);
    if (iVar4 != 0xd) {
      return;
    }
    if (*plVar8 != 0x6d7265546e617053 || *(long *)((long)plVar8 + 5) != 0x79726575516d7265) {
      return;
    }
    plVar8 = (long *)(**(code **)(*param_3 + 0x60))(param_3,*(undefined8 *)(param_1 + 0x28));
    do {
      do {
                    /* try { // try from 00c2711c to 00c27123 has its CatchHandler @ 00c2776c */
        uVar9 = (**(code **)(*plVar8 + 0x10))(plVar8);
        if ((uVar9 & 1) == 0) {
          (**(code **)(*plVar8 + 8))(plVar8);
          return;
        }
                    /* try { // try from 00c27130 to 00c27137 has its CatchHandler @ 00c27768 */
        local_8c = (**(code **)(*plVar8 + 0x20))(plVar8);
        uVar2 = *(uint *)(param_2 + 1);
        uVar16 = 0;
        if (0 < (int)uVar2) {
          uVar17 = uVar2;
          do {
            uVar3 = uVar17 >> 1;
            if (*(int *)(*param_2 + (long)(int)(uVar3 + uVar16) * 4) < local_8c) {
              uVar16 = uVar3 + uVar16 + 1;
              uVar3 = uVar17 + ~uVar3;
            }
            uVar17 = uVar3;
          } while (0 < (int)uVar3);
        }
      } while ((uVar16 == uVar2) || (*(int *)(*param_2 + (long)(int)uVar16 * 4) != local_8c));
                    /* try { // try from 00c27194 to 00c2719f has its CatchHandler @ 00c2775c */
      plVar10 = (long *)FUN_00f70ebc(param_3,1);
      local_a0 = 0;
      local_98 = plVar10;
                    /* try { // try from 00c271b4 to 00c271bb has its CatchHandler @ 00c2774c */
      iVar5 = (**(code **)(*plVar8 + 0x28))(plVar8);
      iVar4 = local_8c;
      plVar18 = *(long **)(param_1 + 0x28);
                    /* try { // try from 00c271cc to 00c271eb has its CatchHandler @ 00c27490 */
      uVar11 = FUN_00f5b55c(plVar10);
      plVar18 = (long *)(**(code **)(*plVar18 + 0xb8))(plVar18,iVar4,uVar11);
      if (plVar18 != (long *)0x0) {
                    /* try { // try from 00c271fc to 00c27203 has its CatchHandler @ 00c27488 */
        plVar12 = (long *)(**(code **)(*plVar18 + 0x40))(plVar18);
        lVar19 = *(long *)(*plVar12 + -0x58);
                    /* try { // try from 00c27210 to 00c2722b has its CatchHandler @ 00c2748c */
        uVar11 = FUN_00f5b564(plVar10);
        plVar1 = (long *)((long)plVar12 + lVar19);
        iVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,uVar11);
                    /* try { // try from 00c27238 to 00c27243 has its CatchHandler @ 00c27484 */
        lVar19 = (**(code **)(*plVar12 + 0x48))(plVar12,(long)iVar4);
                    /* try { // try from 00c27250 to 00c2725b has its CatchHandler @ 00c27480 */
        lVar13 = (**(code **)(*plVar12 + 0x50))(plVar12,(long)iVar4);
        uVar9 = *(ulong *)(lVar19 + 0x10);
        if (uVar9 == 0) {
          uVar6 = 0xffffffff;
          uVar7 = 0xffffffff;
        }
        else {
          uVar20 = 0;
          uVar7 = 0xffffffff;
          uVar6 = 0xffffffff;
          do {
            if (*(int *)(*(long *)(lVar19 + 8) + uVar20 * 4) == iVar5) {
              if (*(ulong *)(lVar13 + 0x10) <= uVar20) {
                uVar11 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00c27400 to 00c27413 has its CatchHandler @ 00c274a0 */
                FUN_00f1a31c(uVar11,4,"vector subscript out of range",0);
                    /* try { // try from 00c27414 to 00c2742b has its CatchHandler @ 00c2749c */
                    /* WARNING: Subroutine does not return */
                __cxa_throw(uVar11,&PTR_PTR_013deb18,FUN_00f1a418);
              }
              uVar11 = *(undefined8 *)(*(long *)(lVar13 + 8) + uVar20 * 8);
                    /* try { // try from 00c272a8 to 00c272bb has its CatchHandler @ 00c274b4 */
              uVar6 = FUN_00f5dc6c(uVar11);
              uVar7 = FUN_00f5dc64(uVar11);
              uVar9 = *(ulong *)(lVar19 + 0x10);
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < uVar9);
        }
                    /* try { // try from 00c272d0 to 00c272db has its CatchHandler @ 00c2747c */
        uVar11 = FUN_00c2779c(param_4,&local_8c);
                    /* try { // try from 00c272e0 to 00c272e7 has its CatchHandler @ 00c27478 */
        pwVar14 = (wchar_t *)FUN_00f5b55c(plVar10);
        if (pwVar14 == (wchar_t *)0x0) {
          local_80 = 0;
          pwVar14 = L"";
        }
        else {
          sVar15 = wcslen(pwVar14);
          local_80 = (uint)sVar15 & ((int)(uint)sVar15 >> 0x1f ^ 0xffffffffU);
        }
        uStack_100 = 0;
                    /* try { // try from 00c2731c to 00c27327 has its CatchHandler @ 00c27464 */
        local_108 = (undefined1 *)((long)&uStack_100 + 4);
        local_88 = pwVar14;
        FUN_01237a84(&local_108,&local_88);
                    /* try { // try from 00c27328 to 00c27333 has its CatchHandler @ 00c27460 */
        uVar11 = FUN_00c278a4(uVar11,&local_108);
                    /* try { // try from 00c27338 to 00c2733f has its CatchHandler @ 00c2745c */
        pwVar14 = (wchar_t *)FUN_00f5b564(plVar10);
        if (pwVar14 == (wchar_t *)0x0) {
          local_70 = 0;
          pwVar14 = L"";
        }
        else {
          sVar15 = wcslen(pwVar14);
          local_70 = (uint)sVar15 & ((int)(uint)sVar15 >> 0x1f ^ 0xffffffffU);
        }
        uStack_a8 = 0;
                    /* try { // try from 00c27374 to 00c2737f has its CatchHandler @ 00c27448 */
        local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
        local_78 = pwVar14;
        FUN_01237a84(&local_b0,&local_78);
                    /* try { // try from 00c27380 to 00c27393 has its CatchHandler @ 00c27444 */
        FUN_0121c350(&local_f0,&local_b0,0,0x7fffffff);
                    /* try { // try from 00c27398 to 00c273a7 has its CatchHandler @ 00c27430 */
        local_e0 = uVar6;
        uStack_dc = uVar7;
        FUN_00c27b98(uVar11,&local_f0,0);
        FUN_0121c4d4(&local_f0);
        FUN_0121c4d4(&local_b0);
        FUN_0121c4d4(&local_108);
        (**(code **)(*plVar18 + 8))(plVar18);
      }
                    /* try { // try from 00c273d8 to 00c273db has its CatchHandler @ 00c27740 */
      if ((plVar10 != (long *)0x0) && (iVar4 = FUN_00f7c3dc(plVar10 + 1), iVar4 == 0)) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    } while( true );
  }
  uVar9 = FUN_00f608f8(param_3);
  local_f0 = (void *)0x0;
  local_e8 = 0;
  iVar4 = (int)uVar9;
  if (iVar4 < 0) {
    local_e8 = uVar9 & 0xffffffff;
  }
  else if (iVar4 == 0) {
    if (uVar9 == 0) goto LAB_00c276a8;
  }
  else {
                    /* try { // try from 00c27610 to 00c2761b has its CatchHandler @ 00c2773c */
    FUN_00c2a000(&local_f0,uVar9 & 0xffffffff);
    iVar5 = (int)local_e8;
    lVar19 = (long)(int)local_e8;
    local_e8 = CONCAT44(local_e8._4_4_,iVar4);
    uVar16 = iVar4 - iVar5;
    if (uVar16 != 0) {
      memset((void *)((long)local_f0 + lVar19 * 8),0,
             -(ulong)(uVar16 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar16 << 3);
    }
  }
                    /* try { // try from 00c27668 to 00c2766f has its CatchHandler @ 00c2773c */
  FUN_00f60b78(param_3,local_f0);
  lVar19 = 0;
  do {
                    /* try { // try from 00c27684 to 00c2769b has its CatchHandler @ 00c27788 */
    uVar11 = FUN_00f60b68(*(undefined8 *)((long)local_f0 + (lVar19 >> 0x1d)));
    FUN_00c26ff0(param_1,param_2,uVar11,param_4);
    uVar9 = uVar9 - 1;
    lVar19 = lVar19 + 0x100000000;
  } while (uVar9 != 0);
LAB_00c276a8:
  uVar16 = local_e8._4_4_;
  lVar19 = (long)(int)local_e8._4_4_;
  local_e8 = (ulong)local_e8._4_4_ << 0x20;
  if (uVar16 != 0) {
    memset(local_f0,0,lVar19 << 3);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete__(local_f0);
  }
  return;
}

