// rea decompile_all
// name: FUN_00f37160
// address: 0xf37160
// body: available
// range: 0xf37160-0xf37a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf37930 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf3798c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf379c4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf379fc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf37a34 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf37a6c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f37160(long param_1,undefined8 param_2)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  wchar_t *__src;
  long lVar10;
  ulong uVar11;
  wchar_t *pwVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  size_t sVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  uint uVar19;
  size_t __n;
  undefined8 *puVar20;
  uint uVar21;
  
  lVar9 = FUN_00f17518(param_2);
  __src = (wchar_t *)FUN_00f174cc(param_2);
  iVar4 = FUN_00f174d4(param_2);
  __n = (size_t)iVar4;
  uVar19 = 0;
  if (0 < iVar4) {
    sVar16 = __n;
    do {
      lVar10 = sVar16 - 1;
      sVar16 = sVar16 - 1;
      uVar19 = __src[lVar10] + uVar19 * 0x1f;
    } while (0 < (long)sVar16);
  }
  uVar21 = *(uint *)(param_1 + 0x60) & uVar19;
  if (*(ulong *)(param_1 + 0x50) <= (ulong)(long)(int)uVar21) {
    uVar18 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f37940 to 00f37953 has its CatchHandler @ 00f37a9c */
    FUN_00f1a31c(uVar18,4,"vector subscript out of range",0);
LAB_00f3791c:
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar18,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  lVar10 = *(long *)(param_1 + 8);
  lVar14 = *(long *)(*(long *)(param_1 + 0x48) + (long)(int)uVar21 * 8);
  *(long *)(lVar10 + 0xf0) = lVar14;
  if ((lVar14 != 0) && (uVar11 = FUN_00f361c4(lVar10,__src,iVar4), (uVar11 & 1) == 0)) {
    uVar1 = uVar19 + ((int)uVar19 >> 8);
    do {
      uVar19 = uVar19 + (uVar1 | 1);
      uVar21 = uVar19 & *(uint *)(param_1 + 0x60);
      if (*(ulong *)(param_1 + 0x50) <= (ulong)(long)(int)uVar21) {
        uVar18 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f37908 to 00f3791b has its CatchHandler @ 00f37aa0 */
        FUN_00f1a31c(uVar18,4,"vector subscript out of range",0);
        goto LAB_00f3791c;
      }
      lVar10 = *(long *)(param_1 + 8);
      lVar14 = *(long *)(*(long *)(param_1 + 0x48) + (long)(int)uVar21 * 8);
      *(long *)(lVar10 + 0xf0) = lVar14;
    } while ((lVar14 != 0) && (uVar11 = FUN_00f361c4(lVar10,__src,iVar4), (uVar11 & 1) == 0));
  }
  lVar10 = *(long *)(param_1 + 8);
  lVar14 = *(long *)(lVar10 + 0xf0);
  if (lVar14 == 0) {
    if (*(int *)(lVar10 + 0x20) == 0) {
                    /* try { // try from 00f372d8 to 00f372db has its CatchHandler @ 00f37ac8 */
      FUN_00f2abd8(*(undefined8 *)(param_1 + 0x68),lVar10 + 8);
      lVar10 = *(long *)(param_1 + 8);
      *(int *)(lVar10 + 0x20) = (int)*(undefined8 *)(lVar10 + 0x18);
    }
    puVar20 = *(undefined8 **)(lVar10 + 0xe8);
    iVar5 = *(int *)((long)puVar20 + 0x3c);
    if (DAT_0146af64 < iVar5 + iVar4 + 1) {
      if (DAT_0146af64 <= iVar4) {
        if (*(long *)(lVar10 + 0xa0) == 0) {
          pwVar12 = calloc(0x1f,4);
          *(wchar_t **)(lVar10 + 0xa0) = pwVar12;
                    /* try { // try from 00f37618 to 00f37623 has its CatchHandler @ 00f37ab4 */
          wcsncpy(pwVar12,__src,0x1e);
          *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0xa0) + 0x78) = 0;
        }
        *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
        return;
      }
      if (puVar20[6] == (long)*(int *)(puVar20 + 2) + 1U) {
                    /* try { // try from 00f37340 to 00f3735b has its CatchHandler @ 00f37ab4 */
        FUN_00f37f44(puVar20 + 4,(long)(int)((double)((long)*(int *)(puVar20 + 2) + 1U) * 1.5),0);
      }
      uVar18 = (**(code **)*puVar20)(puVar20,*(undefined1 *)(puVar20 + 1));
      iVar5 = *(int *)(puVar20 + 2);
      *(undefined8 *)(puVar20[5] + ((long)iVar5 + 1) * 8) = uVar18;
      *(int *)(puVar20 + 2) = (int)((long)iVar5 + 1);
      puVar20[8] = uVar18;
      *(int *)(puVar20 + 7) = *(int *)(puVar20 + 7) + *(int *)((long)puVar20 + 0x14);
      *(undefined4 *)((long)puVar20 + 0x3c) = 0;
      lVar10 = *(long *)(param_1 + 8);
      puVar20 = *(undefined8 **)(lVar10 + 0xe8);
      iVar5 = *(int *)((long)puVar20 + 0x3c);
    }
    lVar14 = puVar20[8];
    uVar11 = (long)*(int *)(lVar10 + 0x20) - 1;
    *(int *)(lVar10 + 0x20) = (int)uVar11;
    if (*(ulong *)(lVar10 + 0x18) <= uVar11) {
      uVar18 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f37a44 to 00f37a57 has its CatchHandler @ 00f37a70 */
      FUN_00f1a31c(uVar18,4,"vector subscript out of range",0);
                    /* try { // try from 00f37a58 to 00f37a6f has its CatchHandler @ 00f37abc */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar18,&PTR_PTR_013deb18,FUN_00f1a418);
    }
    puVar17 = *(undefined4 **)(*(long *)(lVar10 + 0x10) + uVar11 * 8);
    *(undefined4 **)(lVar10 + 0xf0) = puVar17;
    pwVar12 = (wchar_t *)(lVar14 + (long)iVar5 * 4);
    *puVar17 = (int)((long)pwVar12 + ((ulong)*(uint *)(puVar20 + 7) * 4 - lVar14) >> 2);
    *(int *)((long)puVar20 + 0x3c) = iVar5 + iVar4 + 1;
                    /* try { // try from 00f373d8 to 00f37423 has its CatchHandler @ 00f37abc */
    wcsncpy(pwVar12,__src,__n);
    pwVar12[__n] = L'\0';
    *(undefined8 *)(*(long *)(param_1 + 0x48) + (long)(int)uVar21 * 8) =
         *(undefined8 *)(*(long *)(param_1 + 8) + 0xf0);
    iVar4 = *(int *)(param_1 + 0x90) + 1;
    *(int *)(param_1 + 0x90) = iVar4;
    if (iVar4 == *(int *)(param_1 + 0x5c)) {
      FUN_00f35420(param_1,*(int *)(param_1 + 0x58) << 1);
    }
                    /* try { // try from 00f37438 to 00f3743f has its CatchHandler @ 00f37ab8 */
    iVar4 = FUN_00f2ba2c(*(undefined8 *)(*(long *)(param_1 + 8) + 0xd8),5);
    lVar10 = *(long *)(*(long *)(param_1 + 8) + 0xd8);
    lVar14 = *(long *)(*(long *)(param_1 + 8) + 0xf0);
    iVar4 = *(int *)(lVar10 + 0x38) + iVar4;
    *(int *)(lVar14 + 8) = iVar4;
    *(int *)(lVar14 + 0xc) = iVar4;
                    /* try { // try from 00f37468 to 00f374df has its CatchHandler @ 00f37ac0 */
    iVar4 = FUN_00f2ba2c(lVar10,5);
    lVar10 = *(long *)(param_1 + 8);
    lVar14 = *(long *)(lVar10 + 0xf0);
    iVar4 = *(int *)(*(long *)(lVar10 + 0xd8) + 0x38) + iVar4;
    *(int *)(lVar14 + 0x10) = iVar4;
    *(int *)(lVar14 + 0x14) = iVar4;
    iVar4 = *(int *)(lVar10 + 0x17c);
    *(undefined4 *)(lVar14 + 4) = 1;
    *(int *)(lVar14 + 0x18) = iVar4;
    *(int *)(lVar14 + 0x1c) = iVar4 << 1;
    if (*(char *)(param_1 + 0xb5) != '\0') {
      uVar18 = FUN_00f37b38(param_1);
      lVar10 = *(long *)(param_1 + 8);
      *(undefined8 *)(lVar10 + 0xf8) = uVar18;
      if (*(char *)(param_1 + 0xb7) != '\0') {
        iVar5 = *(int *)(param_1 + 0xac);
        iVar4 = FUN_00f173d0(param_2);
        iVar7 = *(int *)(param_1 + 0xac);
        iVar4 = iVar4 + iVar5;
        *(int *)(param_1 + 0x80) = iVar4;
        *(int *)(param_1 + 0x84) = iVar4;
        iVar4 = FUN_00f173e0(param_2);
        lVar10 = *(long *)(param_1 + 8);
        *(int *)(param_1 + 0x70) = iVar4 + iVar7;
      }
    }
    iVar4 = *(int *)(param_1 + 0xa4);
  }
  else if (*(int *)(lVar10 + 0x17c) == *(int *)(lVar14 + 0x18)) {
    *(int *)(lVar14 + 4) = *(int *)(lVar14 + 4) + 1;
    iVar4 = *(int *)(param_1 + 0xa4) - *(int *)(lVar14 + 0x20);
    if (*(char *)(param_1 + 0xb5) != '\0') {
      lVar14 = *(long *)(lVar14 + 0x28);
      *(long *)(lVar10 + 0xf8) = lVar14;
      if (lVar14 == 0) {
                    /* try { // try from 00f37640 to 00f3773f has its CatchHandler @ 00f37ac8 */
        uVar18 = FUN_00f37b38(param_1);
        lVar10 = *(long *)(param_1 + 8);
        *(undefined8 *)(lVar10 + 0xf8) = uVar18;
        cVar2 = *(char *)(param_1 + 0xb7);
      }
      else {
        cVar2 = *(char *)(param_1 + 0xb7);
      }
      if (cVar2 != '\0') {
        iVar5 = *(int *)(param_1 + 0xac);
        iVar8 = FUN_00f173d0(param_2);
        iVar7 = *(int *)(param_1 + 0xac);
        *(int *)(param_1 + 0x84) = iVar8 + iVar5;
        iVar5 = FUN_00f173e0(param_2);
        lVar10 = *(long *)(param_1 + 8);
        *(int *)(param_1 + 0x70) = iVar5 + iVar7;
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x84) - *(int *)(*(long *)(lVar10 + 0xf8) + 8)
        ;
      }
    }
  }
  else {
    uVar19 = *(uint *)(lVar14 + 0xc);
    *(uint *)(lVar10 + 0x108) = DAT_0146af5c & uVar19;
    uVar11 = (ulong)((int)uVar19 >> 0xf);
    if (*(ulong *)(*(long *)(lVar10 + 0xd8) + 0x30) <= uVar11) {
      uVar18 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f37a0c to 00f37a1f has its CatchHandler @ 00f37a74 */
      FUN_00f1a31c(uVar18,4,"vector subscript out of range",0);
                    /* try { // try from 00f37a20 to 00f37a37 has its CatchHandler @ 00f37ac8 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar18,&PTR_PTR_013deb18,FUN_00f1a418);
    }
    *(undefined8 *)(lVar10 + 0x100) =
         *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0xd8) + 0x28) + uVar11 * 8);
    if (*(int *)(lVar14 + 4) == 1) {
                    /* try { // try from 00f37548 to 00f375cb has its CatchHandler @ 00f37ac8 */
      FUN_00f362b0(lVar10,*(uint *)(lVar14 + 0x1c) | 1);
    }
    else {
      FUN_00f362b0(lVar10,*(uint *)(lVar14 + 0x1c));
      FUN_00f362b0(*(long *)(param_1 + 8),
                   *(undefined4 *)(*(long *)(*(long *)(param_1 + 8) + 0xf0) + 4));
    }
    lVar10 = *(long *)(param_1 + 8);
    *(uint *)(*(long *)(lVar10 + 0xf0) + 0xc) =
         (DAT_0146af60 & *(uint *)(*(long *)(lVar10 + 0xf0) + 0xc)) + *(int *)(lVar10 + 0x108);
    if (*(char *)(param_1 + 0xb5) != '\0') {
      uVar18 = FUN_00f37b38(param_1);
      lVar10 = *(long *)(param_1 + 8);
      *(undefined8 *)(lVar10 + 0xf8) = uVar18;
      if (*(char *)(param_1 + 0xb7) != '\0') {
        iVar5 = *(int *)(param_1 + 0xac);
        iVar4 = FUN_00f173d0(param_2);
        iVar7 = *(int *)(param_1 + 0xac);
        iVar4 = iVar4 + iVar5;
        *(int *)(param_1 + 0x80) = iVar4;
        *(int *)(param_1 + 0x84) = iVar4;
        iVar4 = FUN_00f173e0(param_2);
        lVar10 = *(long *)(param_1 + 8);
        *(int *)(param_1 + 0x70) = iVar4 + iVar7;
      }
    }
    lVar14 = *(long *)(lVar10 + 0xf0);
    iVar4 = *(int *)(param_1 + 0xa4);
    *(undefined4 *)(lVar14 + 4) = 1;
    iVar5 = *(int *)(lVar14 + 0x18);
    iVar7 = *(int *)(lVar10 + 0x17c);
    *(int *)(lVar14 + 0x18) = iVar7;
    *(int *)(lVar14 + 0x1c) = (iVar7 - iVar5) * 2;
  }
  uVar21 = DAT_0146af5c;
  uVar19 = *(uint *)(*(long *)(lVar10 + 0xf0) + 0x14);
  *(uint *)(lVar10 + 0x118) = DAT_0146af5c & uVar19;
  uVar11 = (ulong)((int)uVar19 >> 0xf);
  if (*(ulong *)(*(long *)(lVar10 + 0xd8) + 0x30) <= uVar11) {
    uVar18 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f37964 to 00f37977 has its CatchHandler @ 00f37a80 */
    FUN_00f1a31c(uVar18,4,"vector subscript out of range",0);
                    /* try { // try from 00f37978 to 00f3798f has its CatchHandler @ 00f37ac8 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar18,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  *(undefined8 *)(lVar10 + 0x110) =
       *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0xd8) + 0x28) + uVar11 * 8);
  if (lVar9 != 0) {
    iVar5 = FUN_00f4a8a8(lVar9);
    lVar10 = *(long *)(param_1 + 8);
    if (0 < iVar5) {
      FUN_00f3639c(lVar10,iVar4 << 1 | 1);
      uVar18 = *(undefined8 *)(param_1 + 8);
      uVar6 = FUN_00f4a8a8(lVar9);
      FUN_00f3639c(uVar18,uVar6);
      lVar14 = *(long *)(param_1 + 8);
      lVar10 = FUN_00f4a898(lVar9);
      lVar10 = *(long *)(lVar10 + 8);
      iVar5 = FUN_00f4a8a0(lVar9);
      iVar7 = FUN_00f4a8a8(lVar9);
      if (0 < iVar7) {
        lVar9 = (long)iVar5;
        do {
          iVar8 = *(int *)(lVar14 + 0x118);
          lVar13 = *(long *)(lVar14 + 0x110);
          lVar15 = (long)iVar8;
          if (*(char *)(lVar13 + lVar15) != '\0') {
                    /* try { // try from 00f377b0 to 00f377b3 has its CatchHandler @ 00f37ac4 */
            iVar8 = FUN_00f2baf8(*(undefined8 *)(lVar14 + 0xd8));
            *(int *)(lVar14 + 0x118) = iVar8;
            lVar13 = *(long *)(*(long *)(lVar14 + 0xd8) + 0x40);
            *(long *)(lVar14 + 0x110) = lVar13;
            *(undefined4 *)(*(long *)(lVar14 + 0xf0) + 0x14) =
                 *(undefined4 *)(*(long *)(lVar14 + 0xd8) + 0x38);
            lVar15 = (long)iVar8;
          }
          uVar3 = *(undefined1 *)(lVar10 + lVar9);
          lVar9 = lVar9 + 1;
          *(int *)(lVar14 + 0x118) = iVar8 + 1;
          *(undefined1 *)(lVar13 + lVar15) = uVar3;
        } while (lVar9 < iVar7 + iVar5);
      }
      *(undefined1 *)(*(long *)(param_1 + 0x98) + 0x1c) = 1;
      goto LAB_00f377d4;
    }
  }
                    /* try { // try from 00f377bc to 00f378bb has its CatchHandler @ 00f37ac8 */
  FUN_00f3639c(lVar10,iVar4 << 1);
LAB_00f377d4:
  uVar19 = DAT_0146af60;
  lVar9 = *(long *)(param_1 + 8);
  lVar10 = *(long *)(lVar9 + 0xf0);
  *(uint *)(lVar10 + 0x14) = (DAT_0146af60 & *(uint *)(lVar10 + 0x14)) + *(int *)(lVar9 + 0x118);
  iVar5 = *(int *)(param_1 + 0xa4);
  *(int *)(param_1 + 0xa4) = iVar5 + 1;
  *(int *)(lVar10 + 0x20) = iVar5;
  if (*(char *)(param_1 + 0xb6) != '\0') {
    uVar1 = *(uint *)(*(long *)(lVar9 + 0xf8) + 0x18);
    *(uint *)(lVar9 + 0x138) = uVar1 & uVar21;
    uVar11 = (ulong)((int)uVar1 >> 0xf);
    if (*(ulong *)(*(long *)(lVar9 + 0xe0) + 0x30) <= uVar11) {
      uVar18 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f3799c to 00f379af has its CatchHandler @ 00f37a7c */
      FUN_00f1a31c(uVar18,4,"vector subscript out of range",0);
                    /* try { // try from 00f379b0 to 00f379c7 has its CatchHandler @ 00f37ac8 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar18,&PTR_PTR_013deb18,FUN_00f1a418);
    }
    *(undefined8 *)(lVar9 + 0x130) =
         *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0xe0) + 0x28) + uVar11 * 8);
    FUN_00f36574(lVar9,iVar4);
    lVar9 = *(long *)(param_1 + 8);
    *(uint *)(*(long *)(lVar9 + 0xf8) + 0x18) =
         (*(uint *)(*(long *)(lVar9 + 0xf8) + 0x18) & uVar19) + *(int *)(lVar9 + 0x138);
  }
  if (*(char *)(param_1 + 0xb7) != '\0') {
    uVar1 = *(uint *)(*(long *)(lVar9 + 0xf8) + 0x10);
    *(uint *)(lVar9 + 0x128) = uVar1 & uVar21;
    uVar11 = (ulong)((int)uVar1 >> 0xf);
    if (*(ulong *)(*(long *)(lVar9 + 0xe0) + 0x30) <= uVar11) {
      uVar18 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f379d4 to 00f379e7 has its CatchHandler @ 00f37a78 */
      FUN_00f1a31c(uVar18,4,"vector subscript out of range",0);
                    /* try { // try from 00f379e8 to 00f379ff has its CatchHandler @ 00f37ac8 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar18,&PTR_PTR_013deb18,FUN_00f1a418);
    }
    *(undefined8 *)(lVar9 + 0x120) =
         *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0xe0) + 0x28) + uVar11 * 8);
    FUN_00f36488(lVar9,*(undefined4 *)(param_1 + 0x80));
    FUN_00f36488(*(undefined8 *)(param_1 + 8),*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x84));
    lVar9 = *(long *)(param_1 + 8);
    lVar10 = *(long *)(lVar9 + 0xf8);
    *(undefined4 *)(lVar10 + 8) = *(undefined4 *)(param_1 + 0x70);
    *(uint *)(lVar10 + 0x10) = (*(uint *)(lVar10 + 0x10) & uVar19) + *(int *)(lVar9 + 0x128);
  }
  return;
}

