// rea decompile_all
// name: FUN_00f7aa88
// address: 0xf7aa88
// body: available
// range: 0xf7aa88-0xf7aee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf7ac10 to 0xf7a55c FUN_00f7a55c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7aa88(long param_1,long param_2)

{
  void *pvVar1;
  pthread_t pVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  void *pvVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  undefined1 auStack_48 [8];
  
  if (param_2 == 0) {
    FUN_00f7a55c(param_1);
    return;
  }
  pthread_once((pthread_once_t *)&DAT_0146b4dc,(__init_routine *)&LAB_00f7a3d0);
  pvVar1 = pthread_getspecific(DAT_0146b4d8);
  if (pvVar1 == (void *)0x0) {
    pthread_setspecific(DAT_0146b4d8,(void *)0x1);
  }
  pVar2 = pthread_self();
  if (DAT_0146b4e0 == (void *)0x0) {
    pvVar1 = operator_new(8);
                    /* try { // try from 00f7aafc to 00f7aaff has its CatchHandler @ 00f7aef4 */
    FUN_00f7c318();
    DAT_0146b4e0 = pvVar1;
  }
  FUN_00f7c49c(auStack_48,DAT_0146b4e0);
  if (DAT_0146b4e8 == (undefined8 *)0x0) {
                    /* try { // try from 00f7ab1c to 00f7ab23 has its CatchHandler @ 00f7aef0 */
    DAT_0146b4e8 = operator_new(0x28);
    DAT_0146b4e8[2] = 0;
    DAT_0146b4e8[3] = 0;
    *(undefined2 *)(DAT_0146b4e8 + 4) = 0x100;
    *DAT_0146b4e8 = &PTR_FUN_013ef8a0;
    DAT_0146b4e8[1] = DAT_0146b4e8 + 2;
  }
  puVar5 = DAT_0146b4e8;
  puVar11 = DAT_0146b4e8 + 2;
  puVar9 = (undefined8 *)*puVar11;
  if (puVar9 != (undefined8 *)0x0) {
    puVar4 = puVar11;
    do {
      if ((long)pVar2 <= (long)puVar9[4]) {
        puVar4 = puVar9;
      }
      puVar9 = (undefined8 *)puVar9[(long)puVar9[4] < (long)pVar2];
    } while (puVar9 != (undefined8 *)0x0);
    if (((puVar4 != puVar11) && ((long)puVar4[4] <= (long)pVar2)) &&
       (puVar11 = (undefined8 *)puVar4[5], puVar11 != (undefined8 *)0x0)) goto LAB_00f7ac4c;
  }
                    /* try { // try from 00f7ab90 to 00f7ab97 has its CatchHandler @ 00f7af0c */
  puVar11 = operator_new(0x18);
  puVar11[1] = 0;
  puVar11[2] = 0;
  *puVar11 = puVar11 + 1;
                    /* try { // try from 00f7abac to 00f7abb7 has its CatchHandler @ 00f7af08 */
  puVar3 = operator_new(0x30);
  puVar3[4] = pVar2;
  puVar3[5] = puVar11;
  puVar9 = puVar5 + 2;
  puVar4 = (undefined8 *)*puVar9;
  if (puVar4 != (undefined8 *)0x0) {
    do {
      if ((long)pVar2 < (long)puVar4[4]) {
        puVar9 = (undefined8 *)*puVar4;
        if ((undefined8 *)*puVar4 == (undefined8 *)0x0) goto code_r0x00f7abf0;
      }
      else {
        puVar9 = (undefined8 *)puVar4[1];
        if ((undefined8 *)puVar4[1] == (undefined8 *)0x0) {
          puVar9 = puVar4 + 1;
          goto LAB_00f7ac18;
        }
      }
      puVar4 = puVar9;
    } while( true );
  }
  puVar4 = puVar9;
LAB_00f7ac18:
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = puVar4;
  *puVar9 = puVar3;
  if (*(long *)puVar5[1] != 0) {
    puVar5[1] = *(long *)puVar5[1];
    puVar3 = (undefined8 *)*puVar9;
  }
  FUN_00f1800c(puVar5[2],puVar3);
  puVar5[3] = puVar5[3] + 1;
LAB_00f7ac4c:
                    /* try { // try from 00f7ac4c to 00f7ac57 has its CatchHandler @ 00f7af0c */
  FUN_00f7af20(puVar11,param_1);
  FUN_00f7c4a8(auStack_48);
  FUN_00f7c49c(auStack_48,*(long *)(param_1 + 8) + 0x28);
  lVar13 = *(long *)(param_1 + 8);
  puVar5 = (undefined8 *)(lVar13 + 0x10);
  pvVar1 = (void *)*puVar5;
  if (pvVar1 != (void *)0x0) {
    pvVar7 = pvVar1;
    puVar11 = puVar5;
    do {
      if ((long)pVar2 <= *(long *)((long)pvVar7 + 0x20)) {
        puVar11 = pvVar7;
      }
      pvVar7 = *(void **)((long)pvVar7 + (ulong)(*(long *)((long)pvVar7 + 0x20) < (long)pVar2) * 8);
    } while (pvVar7 != (void *)0x0);
    if ((puVar11 != puVar5) && ((long)puVar11[4] <= (long)pVar2)) {
      uVar12 = puVar11[5];
      if (puVar11 != (void *)(lVar13 + 0x10)) {
        plVar8 = (long *)puVar11[1];
        if ((long *)puVar11[1] == (long *)0x0) {
          plVar8 = puVar11 + 2;
          plVar6 = (long *)*plVar8;
          if ((void *)*plVar6 != puVar11) {
            do {
              lVar10 = *plVar8;
              plVar8 = (long *)(lVar10 + 0x10);
              plVar6 = (long *)*plVar8;
            } while (*plVar6 != lVar10);
          }
        }
        else {
          do {
            plVar6 = plVar8;
            plVar8 = (long *)*plVar6;
          } while ((long *)*plVar6 != (long *)0x0);
        }
        if (*(void **)(lVar13 + 8) == puVar11) {
          *(long **)(lVar13 + 8) = plVar6;
        }
        *(long *)(lVar13 + 0x18) = *(long *)(lVar13 + 0x18) + -1;
        FUN_00f184fc(pvVar1,puVar11);
        operator_delete(puVar11);
        lVar13 = *(long *)(param_1 + 8);
      }
                    /* try { // try from 00f7ad44 to 00f7ad4b has its CatchHandler @ 00f7aee8 */
      (**(code **)**(undefined8 **)(lVar13 + 0x30))(*(undefined8 **)(lVar13 + 0x30),uVar12);
      lVar13 = *(long *)(param_1 + 8);
    }
  }
  if ((*(char *)(lVar13 + 0x20) != '\0') || (*(char *)(lVar13 + 0x21) != '\0')) {
    puVar5 = (undefined8 *)(lVar13 + 0x10);
    pvVar1 = (void *)*puVar5;
    if (pvVar1 != (void *)0x0) {
      pvVar7 = pvVar1;
      puVar11 = puVar5;
      do {
        if ((long)pVar2 <= *(long *)((long)pvVar7 + 0x20)) {
          puVar11 = pvVar7;
        }
        pvVar7 = *(void **)((long)pvVar7 + (ulong)(*(long *)((long)pvVar7 + 0x20) < (long)pVar2) * 8
                           );
      } while (pvVar7 != (void *)0x0);
      if ((puVar11 != puVar5) && ((long)puVar11[4] <= (long)pVar2)) {
        plVar8 = (long *)puVar11[1];
        if ((long *)puVar11[1] == (long *)0x0) {
          plVar8 = puVar11 + 2;
          plVar6 = (long *)*plVar8;
          if ((void *)*plVar6 != puVar11) {
            do {
              lVar10 = *plVar8;
              plVar8 = (long *)(lVar10 + 0x10);
              plVar6 = (long *)*plVar8;
            } while (*plVar6 != lVar10);
          }
        }
        else {
          do {
            plVar6 = plVar8;
            plVar8 = (long *)*plVar6;
          } while ((long *)*plVar6 != (long *)0x0);
        }
        if (*(void **)(lVar13 + 8) == puVar11) {
          *(long **)(lVar13 + 8) = plVar6;
        }
        *(long *)(lVar13 + 0x18) = *(long *)(lVar13 + 0x18) + -1;
        FUN_00f184fc(pvVar1,puVar11);
        operator_delete(puVar11);
      }
    }
  }
  puVar5 = (undefined8 *)(lVar13 + 0x10);
  puVar11 = (undefined8 *)*puVar5;
  if (puVar11 == (undefined8 *)0x0) {
    puVar11 = puVar5;
  }
  else {
    puVar5 = (undefined8 *)(lVar13 + 0x10);
    while( true ) {
      while ((long)pVar2 < (long)puVar11[4]) {
        puVar5 = puVar11;
        if ((undefined8 *)*puVar11 == (undefined8 *)0x0) {
          puVar9 = (undefined8 *)*puVar11;
          goto joined_r0x00f7aea4;
        }
        puVar11 = (undefined8 *)*puVar11;
      }
      if ((long)pVar2 <= (long)puVar11[4]) break;
      puVar5 = puVar11 + 1;
      if ((undefined8 *)*puVar5 == (undefined8 *)0x0) break;
      puVar11 = (undefined8 *)*puVar5;
    }
  }
  puVar9 = (undefined8 *)*puVar5;
joined_r0x00f7aea4:
  if (puVar9 == (undefined8 *)0x0) {
                    /* try { // try from 00f7ae68 to 00f7ae6f has its CatchHandler @ 00f7aeec */
    puVar9 = operator_new(0x30);
    puVar9[4] = pVar2;
    puVar9[5] = 0;
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = puVar11;
    *puVar5 = puVar9;
    if (**(long **)(lVar13 + 8) == 0) {
      puVar5 = puVar9;
    }
    else {
      *(long *)(lVar13 + 8) = **(long **)(lVar13 + 8);
      puVar5 = (undefined8 *)*puVar5;
    }
    FUN_00f1800c(*(undefined8 *)(lVar13 + 0x10),puVar5);
    *(long *)(lVar13 + 0x18) = *(long *)(lVar13 + 0x18) + 1;
  }
  puVar9[5] = param_2;
  FUN_00f7c4a8(auStack_48);
  return;
code_r0x00f7abf0:
  puVar9 = puVar4;
  goto LAB_00f7ac18;
}

