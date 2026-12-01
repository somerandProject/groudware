// rea decompile_all
// name: FUN_00b64668
// address: 0xb64668
// body: available
// range: 0xb64668-0xb64b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b64668(undefined4 *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  long lVar9;
  void *pvVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  void *__s;
  undefined8 *puVar16;
  long lVar17;
  undefined4 *local_e8;
  undefined8 local_e0;
  undefined1 auStack_d0 [24];
  void *local_b8;
  undefined8 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char local_9c [12];
  undefined1 auStack_90 [16];
  long local_80;
  undefined8 local_78;
  undefined4 **local_70;
  undefined4 local_68;
  
  uVar2 = *(uint *)(param_2 + 0x28);
  uVar14 = (ulong)uVar2;
  uVar11 = *(uint *)(param_2 + 0x18);
  if (uVar2 == 0 && uVar11 == 0) {
    iVar6 = (*(undefined4 **)(param_2 + 8))[-1];
    if (iVar6 != 0) {
      local_e0 = CONCAT44(local_e0._4_4_,iVar6);
      local_e8 = *(undefined4 **)(param_2 + 8);
      FUN_0121c414(&local_a8,&local_e8);
      *(undefined8 *)(param_1 + 4) = 0;
      *param_1 = 1;
      *(undefined4 **)(param_1 + 2) = param_1 + 5;
      FUN_0121cd54(param_1 + 2,&local_a8,0,0x7fffffff);
      FUN_0121c4d4(&local_a8);
      return;
    }
  }
  local_80 = 0;
  local_78 = 0;
  if (uVar2 != 0) {
    puVar16 = *(undefined8 **)(param_2 + 0x20);
    do {
      puVar13 = (undefined8 *)*puVar16;
      puVar8 = (undefined4 *)puVar13[1];
      uVar3 = puVar8[-1];
      puVar12 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        puVar12 = puVar8;
      }
      local_e8 = (undefined4 *)&DAT_00295d7e;
      local_e0._0_4_ = 1;
                    /* try { // try from 00b6473c to 00b64747 has its CatchHandler @ 00b64bc8 */
      FUN_0121c414(auStack_90,&local_e8);
      puVar8 = (undefined4 *)*puVar13;
      local_e8 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_e8 = puVar8;
      }
      local_e0 = CONCAT44(local_e0._4_4_,puVar8[-1]);
                    /* try { // try from 00b64760 to 00b6476b has its CatchHandler @ 00b64bc0 */
      FUN_0121d03c(auStack_90,&local_e8);
      local_a0 = 0;
      local_9c[0] = '\0';
      local_a8 = local_9c;
      FUN_0121c688(&local_a8,auStack_90);
                    /* try { // try from 00b64784 to 00b647cf has its CatchHandler @ 00b64bd8 */
      piVar7 = (int *)FUN_009018c4(&local_80,&local_a8);
      if (*piVar7 != 1) {
        if (*piVar7 - 1U < 3) {
          FUN_01096c14(piVar7);
        }
        *piVar7 = 1;
        *(int **)(piVar7 + 2) = piVar7 + 5;
        piVar7[4] = 0;
        piVar7[5] = 0;
      }
      local_e0 = CONCAT44(local_e0._4_4_,uVar3);
      local_e8 = puVar12;
      FUN_0121cc9c(piVar7 + 2,&local_e8);
      FUN_0121c4d4(&local_a8);
      FUN_0121c4d4(auStack_90);
      puVar16 = puVar16 + 1;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
    uVar11 = *(uint *)(param_2 + 0x18);
  }
  if (uVar11 == 0) {
    puVar12 = *(undefined4 **)(param_2 + 8);
    iVar6 = puVar12[-1];
    if (iVar6 == 0) goto LAB_00b64a40;
    local_a0 = 5;
    local_a8 = "#text";
                    /* try { // try from 00b64ad0 to 00b64b23 has its CatchHandler @ 00b64b34 */
    piVar7 = (int *)FUN_0073a84c(&local_80,&local_a8);
    if (*piVar7 != 1) {
      if (*piVar7 - 1U < 3) {
        FUN_01096c14(piVar7);
      }
      *piVar7 = 1;
      *(int **)(piVar7 + 2) = piVar7 + 5;
      piVar7[4] = 0;
      piVar7[5] = 0;
    }
    local_e0 = CONCAT44(local_e0._4_4_,iVar6);
    local_e8 = puVar12;
    FUN_0121cc9c(piVar7 + 2,&local_e8);
    uVar11 = *(uint *)(param_2 + 0x18);
    if (uVar11 == 0) goto LAB_00b64a40;
  }
  uVar14 = 0;
  lVar17 = *(long *)(param_2 + 0x10);
  do {
    uVar15 = *(undefined8 *)(lVar17 + uVar14 * 8);
                    /* try { // try from 00b64824 to 00b6482f has its CatchHandler @ 00b64bd0 */
    FUN_00b64668(&local_a8,uVar15);
                    /* try { // try from 00b64830 to 00b6486f has its CatchHandler @ 00b64bf0 */
    iVar6 = FUN_00b6569c(&local_80,uVar15);
    lVar9 = local_80 + (long)iVar6 * 0x28;
    if (iVar6 == (int)local_78) {
      uVar15 = FUN_00b64c18(&local_80,uVar15);
      FUN_01096b64(uVar15,&local_a8);
    }
    else if (*(int *)(lVar9 + 0x10) == 2) {
      iVar6 = *(int *)(lVar9 + 0x20);
      if (iVar6 == *(int *)(lVar9 + 0x24)) {
                    /* try { // try from 00b64894 to 00b648a3 has its CatchHandler @ 00b64b38 */
        FUN_00b657f4((long *)(lVar9 + 0x18),(long)iVar6,0,&local_a8,1);
      }
      else {
                    /* try { // try from 00b64a18 to 00b64a1f has its CatchHandler @ 00b64b38 */
        FUN_010969ec(*(long *)(lVar9 + 0x18) + (long)iVar6 * 0x18,&local_a8);
        *(int *)(lVar9 + 0x20) = *(int *)(lVar9 + 0x20) + 1;
      }
    }
    else {
                    /* try { // try from 00b648a8 to 00b648b3 has its CatchHandler @ 00b64b90 */
      FUN_010969ec(&local_e8,(int *)(lVar9 + 0x10));
                    /* try { // try from 00b648b4 to 00b648bf has its CatchHandler @ 00b64b7c */
      FUN_010969ec(auStack_d0,&local_a8);
      local_70 = &local_e8;
      local_b8 = (void *)0x0;
      local_b0 = 0;
      local_68 = 2;
                    /* try { // try from 00b648d0 to 00b648db has its CatchHandler @ 00b64b3c */
      FUN_00769cd8(&local_b8,&local_70);
                    /* try { // try from 00b648dc to 00b6490b has its CatchHandler @ 00b64b94 */
      piVar7 = (int *)FUN_00b64c18(&local_80,uVar15);
      if (*piVar7 != 2) {
        if (*piVar7 - 1U < 3) {
          FUN_01096c14(piVar7);
        }
        *piVar7 = 2;
        piVar7[2] = 0;
        piVar7[3] = 0;
        piVar7[4] = 0;
        piVar7[5] = 0;
      }
      pvVar10 = local_b8;
      if (&local_b8 != (void **)(piVar7 + 2)) {
        iVar6 = piVar7[4];
        iVar1 = piVar7[5];
        iVar4 = (int)local_b0;
        iVar5 = local_b0._4_4_;
        __s = *(void **)(piVar7 + 2);
        local_b8 = (void *)0x0;
        local_b0 = 0;
        piVar7[4] = iVar4;
        piVar7[5] = iVar5;
        *(void **)(piVar7 + 2) = pvVar10;
        if (iVar6 != 0) {
          pvVar10 = (void *)((long)__s + (long)iVar6 * 0x18);
          do {
                    /* try { // try from 00b64954 to 00b6495b has its CatchHandler @ 00b64c10 */
            pvVar10 = (void *)((long)pvVar10 + -0x18);
            FUN_01096c14(pvVar10);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        if (iVar1 != 0) {
          memset(__s,0,(long)iVar1 * 0x18);
        }
        if (__s != (void *)0x0) {
          operator_delete__(__s);
        }
      }
      if ((int)local_b0 != 0) {
        iVar6 = (int)local_b0;
        while( true ) {
          iVar6 = iVar6 + -1;
          iVar1 = (int)local_b0 + -1;
          local_b0 = CONCAT44(local_b0._4_4_,iVar1);
                    /* try { // try from 00b649ac to 00b649af has its CatchHandler @ 00b64c14 */
          FUN_01096c14((void *)((long)local_b8 + (long)iVar1 * 0x18));
          if (iVar6 == 0) break;
        }
      }
      if (local_b0._4_4_ != 0) {
        memset(local_b8,0,(long)local_b0._4_4_ * 0x18);
      }
      if (local_b8 != (void *)0x0) {
        operator_delete__(local_b8);
      }
      local_b8 = (void *)0xffffffffffffffff;
      local_b0 = 0x3fffffff7fffffff;
                    /* try { // try from 00b649f8 to 00b64a07 has its CatchHandler @ 00b64bbc */
      FUN_01096c14(auStack_d0);
      FUN_01096c14(&local_e8);
    }
                    /* try { // try from 00b64a2c to 00b64a33 has its CatchHandler @ 00b64bcc */
    FUN_01096c14(&local_a8);
    uVar14 = uVar14 + 1;
  } while (uVar14 != uVar11);
LAB_00b64a40:
  *param_1 = 3;
  *(undefined8 *)(param_1 + 4) = 0;
  *(long *)(param_1 + 2) = 0;
  if (&local_80 != (long *)(param_1 + 2)) {
    local_e8 = (undefined4 *)0x0;
    local_e0 = 0;
    *(long *)(param_1 + 2) = local_80;
    param_1[4] = (int)local_78;
    param_1[5] = local_78._4_4_;
    local_80 = 0;
    local_78 = 0;
    FUN_006772d4(&local_e8);
  }
  FUN_006772d4(&local_80);
  return;
}

