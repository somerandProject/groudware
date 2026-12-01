// rea decompile_all
// name: FUN_00f29b30
// address: 0xf29b30
// body: available
// range: 0xf29b30-0xf2a05b inclusive
// range: 0xf2a060-0xf2a097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf2a058 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf2a094 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00f29b30(undefined8 *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  pthread_t pVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long *plVar13;
  void *pvVar14;
  long lVar15;
  byte *pbVar16;
  void *pvVar17;
  long *plVar18;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 auStack_58 [8];
  
  FUN_00f7c49c(auStack_58,param_1 + 2);
                    /* try { // try from 00f29b6c to 00f29b6f has its CatchHandler @ 00f2a0cc */
  pVar4 = pthread_self();
  puVar11 = (undefined8 *)param_1[0x38];
  puVar6 = param_1 + 0x38;
  if (puVar11 != (undefined8 *)0x0) {
    puVar7 = puVar6;
    do {
      if ((long)pVar4 <= (long)puVar11[4]) {
        puVar7 = puVar11;
      }
      puVar11 = (undefined8 *)puVar11[(long)puVar11[4] < (long)pVar4];
    } while (puVar11 != (undefined8 *)0x0);
    if ((puVar7 != puVar6) && ((long)puVar7[4] <= (long)pVar4)) {
                    /* try { // try from 00f29cb4 to 00f29cb7 has its CatchHandler @ 00f2a0b4 */
      pVar4 = pthread_self();
      puVar11 = (undefined8 *)*puVar6;
      if (puVar11 != (undefined8 *)0x0) {
        puVar7 = param_1 + 0x38;
        do {
          puVar6 = puVar11;
          if ((long)pVar4 < (long)puVar11[4]) {
            puVar7 = puVar11;
            if ((undefined8 *)*puVar11 == (undefined8 *)0x0) {
              puVar11 = (undefined8 *)*puVar11;
              goto joined_r0x00f29fcc;
            }
            puVar11 = (undefined8 *)*puVar11;
          }
          else {
            if ((long)pVar4 <= (long)puVar11[4]) goto LAB_00f29d00;
            puVar7 = puVar11 + 1;
            puVar11 = (undefined8 *)*puVar7;
            if ((undefined8 *)*puVar7 == (undefined8 *)0x0) goto LAB_00f29d00;
          }
        } while( true );
      }
      puVar11 = (undefined8 *)*puVar6;
      puVar7 = puVar6;
      goto joined_r0x00f29fcc;
    }
  }
  uVar8 = param_1[0x35];
  if (uVar8 != 0) {
    uVar12 = 0;
    pvVar17 = (void *)0x0;
    if (uVar8 != 0) {
      do {
        pvVar14 = *(void **)(param_1[0x34] + uVar12 * 8);
        if ((pvVar17 == (void *)0x0) ||
           (*(int *)((long)pvVar14 + 0x158) < *(int *)((long)pvVar17 + 0x158))) {
          pvVar17 = pvVar14;
        }
        uVar12 = uVar12 + 1;
        if (uVar8 <= uVar12) {
          if ((pvVar17 == (void *)0x0) || ((uVar8 != 5 && (*(int *)((long)pvVar17 + 0x158) != 0))))
          goto LAB_00f29c14;
          *(int *)((long)pvVar17 + 0x158) = *(int *)((long)pvVar17 + 0x158) + 1;
          goto LAB_00f29c44;
        }
      } while (uVar8 != uVar12);
    }
    uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f2a06c to 00f2a07f has its CatchHandler @ 00f2a09c */
    FUN_00f1a31c(uVar5,4,"vector subscript out of range",0);
                    /* try { // try from 00f2a080 to 00f2a097 has its CatchHandler @ 00f2a098 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
  }
LAB_00f29c14:
                    /* try { // try from 00f29c1c to 00f29c2b has its CatchHandler @ 00f2a13c */
  FUN_00f2a154(param_1 + 0x33,uVar8 + 1,0);
  pvVar17 = operator_new(0x188);
                    /* try { // try from 00f29c30 to 00f29c37 has its CatchHandler @ 00f2a0bc */
  FUN_00f328b4(pvVar17,param_1);
  *(void **)(param_1[0x34] + param_1[0x35] * 8 + -8) = pvVar17;
LAB_00f29c44:
                    /* try { // try from 00f29c44 to 00f29c47 has its CatchHandler @ 00f2a13c */
  pVar4 = pthread_self();
  if ((*(char *)(param_1 + 0x3a) == '\0') && (*(char *)((long)param_1 + 0x1d1) == '\0')) {
LAB_00f29da0:
    puVar11 = (undefined8 *)*puVar6;
    if (puVar11 != (undefined8 *)0x0) {
      puVar7 = param_1 + 0x38;
      do {
        puVar6 = puVar11;
        if ((long)pVar4 < (long)puVar11[4]) {
          puVar7 = puVar11;
          if ((undefined8 *)*puVar11 == (undefined8 *)0x0) {
            puVar11 = (undefined8 *)*puVar11;
            goto joined_r0x00f29e40;
          }
          puVar11 = (undefined8 *)*puVar11;
        }
        else {
          if ((long)pVar4 <= (long)puVar11[4]) goto LAB_00f29de4;
          puVar7 = puVar11 + 1;
          puVar11 = (undefined8 *)*puVar7;
          if ((undefined8 *)*puVar7 == (undefined8 *)0x0) goto LAB_00f29de4;
        }
      } while( true );
    }
  }
  else {
    puVar11 = (undefined8 *)*puVar6;
    if (puVar11 != (undefined8 *)0x0) {
      puVar9 = puVar11;
      puVar7 = puVar6;
      do {
        if ((long)pVar4 <= (long)puVar9[4]) {
          puVar7 = puVar9;
        }
        puVar9 = (undefined8 *)puVar9[(long)puVar9[4] < (long)pVar4];
      } while (puVar9 != (undefined8 *)0x0);
      if ((puVar7 != puVar6) && ((long)puVar7[4] <= (long)pVar4)) {
        plVar18 = (long *)puVar7[5];
        plVar13 = (long *)puVar7[1];
        if ((long *)puVar7[1] == (long *)0x0) {
          plVar13 = puVar7 + 2;
          plVar10 = (long *)*plVar13;
          if ((undefined8 *)*plVar10 != puVar7) {
            do {
              lVar15 = *plVar13;
              plVar13 = (long *)(lVar15 + 0x10);
              plVar10 = (long *)*plVar13;
            } while (*plVar10 != lVar15);
          }
        }
        else {
          do {
            plVar10 = plVar13;
            plVar13 = (long *)*plVar10;
          } while ((long *)*plVar10 != (long *)0x0);
        }
        if ((undefined8 *)param_1[0x37] == puVar7) {
          param_1[0x37] = plVar10;
        }
        param_1[0x39] = param_1[0x39] + -1;
        FUN_00f184fc(puVar11,puVar7);
        operator_delete(puVar7);
        if ((plVar18 != (long *)0x0) && (*(char *)((long)param_1 + 0x1d1) != '\0')) {
          (**(code **)(*plVar18 + 8))(plVar18);
        }
      }
      goto LAB_00f29da0;
    }
  }
  puVar11 = (undefined8 *)*puVar6;
  puVar7 = puVar6;
  goto joined_r0x00f29e40;
LAB_00f29d00:
  puVar11 = (undefined8 *)*puVar7;
joined_r0x00f29fcc:
  if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 00f29fd0 to 00f29fd7 has its CatchHandler @ 00f2a0b4 */
    puVar11 = operator_new(0x30);
    puVar11[4] = pVar4;
    puVar11[5] = 0;
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = puVar6;
    *puVar7 = puVar11;
    if (*(long *)param_1[0x37] == 0) {
      puVar6 = puVar11;
    }
    else {
      param_1[0x37] = *(long *)param_1[0x37];
      puVar6 = (undefined8 *)*puVar7;
    }
    FUN_00f1800c(param_1[0x38],puVar6);
    param_1[0x39] = param_1[0x39] + 1;
  }
  pvVar17 = (void *)puVar11[5];
  goto LAB_00f29e64;
LAB_00f29de4:
  puVar11 = (undefined8 *)*puVar7;
joined_r0x00f29e40:
  if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 00f29e00 to 00f29e07 has its CatchHandler @ 00f2a13c */
    puVar11 = operator_new(0x30);
    puVar11[4] = pVar4;
    puVar11[5] = 0;
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = puVar6;
    *puVar7 = puVar11;
    if (*(long *)param_1[0x37] == 0) {
      puVar6 = puVar11;
    }
    else {
      param_1[0x37] = *(long *)param_1[0x37];
      puVar6 = (undefined8 *)*puVar7;
    }
    FUN_00f1800c(param_1[0x38],puVar6);
    param_1[0x39] = param_1[0x39] + 1;
  }
  puVar11[5] = pvVar17;
LAB_00f29e64:
  cVar2 = *(char *)((long)param_1 + 0xc4);
  while( true ) {
    if (cVar2 != '\0') {
      uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f2a030 to 00f2a043 has its CatchHandler @ 00f2a0a4 */
      FUN_00f1a31c(uVar5,0x12,"this IndexWriter is closed",0);
                    /* try { // try from 00f2a044 to 00f2a05b has its CatchHandler @ 00f2a0a0 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
    }
    if ((((*(char *)((long)pvVar17 + 0x13c) != '\0') && (*(int *)(param_1 + 0x3f) == 0)) &&
        (*(char *)((long)param_1 + 0x1fc) == '\0')) && (*(int *)(param_1 + 0x40) < 1)) break;
                    /* try { // try from 00f29e74 to 00f29e7f has its CatchHandler @ 00f2a140 */
    FUN_00f7c488(param_1 + 3,param_1 + 2);
    cVar2 = *(char *)((long)param_1 + 0xc4);
  }
  pbVar16 = (byte *)(param_1 + 9);
  if ((*pbVar16 & 1) == 0) {
    if (*pbVar16 >> 1 != 0) goto LAB_00f29f18;
  }
  else if (param_1[10] != 0) goto LAB_00f29f18;
                    /* try { // try from 00f29ed0 to 00f29ed7 has its CatchHandler @ 00f2a0b8 */
  FUN_00f3e51c(&local_78,*param_1);
  if ((*pbVar16 & 1) == 0) {
    pbVar16[0] = 0;
    pbVar16[1] = 0;
  }
  else {
    *(undefined1 *)param_1[0xb] = 0;
    param_1[10] = 0;
    if ((*(byte *)(param_1 + 9) & 1) != 0) {
      operator_delete((void *)param_1[0xb]);
      param_1[9] = 0;
    }
  }
  param_1[0xb] = local_68;
  param_1[10] = uStack_70;
  *(undefined8 *)pbVar16 = local_78;
LAB_00f29f18:
  *(undefined1 *)((long)pvVar17 + 0x13c) = 0;
                    /* try { // try from 00f29f20 to 00f29f47 has its CatchHandler @ 00f2a0d0 */
  FUN_00f3357c(pvVar17,param_2,*(undefined4 *)((long)param_1 + 0x7c));
  if (param_3 != 0) {
    FUN_00f2a2f0(param_1,param_3,*(undefined4 *)((long)pvVar17 + 0x17c));
    bVar3 = FUN_00f2a478(param_1);
    *(byte *)((long)pvVar17 + 0x178) = bVar3 & 1;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(int *)((long)param_1 + 0x7c) = *(int *)((long)param_1 + 0x7c) + 1;
  *(int *)(param_1 + 0x10) = iVar1 + 1;
  if (((*(char *)((long)param_1 + 0x1fc) == '\0') && (*(int *)(param_1 + 0x18) <= iVar1 + 1)) &&
     (*(int *)(param_1 + 0x18) != -1)) {
    *(undefined1 *)((long)param_1 + 0x1fc) = 1;
    *(undefined1 *)((long)pvVar17 + 0x178) = 1;
  }
  FUN_00f7c4a8(auStack_58);
  return pvVar17;
}

