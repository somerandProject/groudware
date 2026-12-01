// rea decompile_all
// name: FUN_00c7f010
// address: 0xc7f010
// body: available
// range: 0xc7f010-0xc7f74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c7f010(long *param_1,undefined8 param_2,long *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  int *piVar9;
  byte bVar10;
  int *piVar11;
  long *plVar12;
  double dVar13;
  double dVar14;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  undefined1 auStack_128 [16];
  undefined **local_118;
  undefined4 local_110 [4];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  double local_c0;
  double dStack_b8;
  void *local_b0;
  undefined8 local_a8;
  char *local_98;
  undefined4 local_90;
  
  *param_1 = 0;
  param_1[1] = 0;
  local_118 = (undefined **)0x26edce;
  local_110[0] = 5;
                    /* try { // try from 00c7f05c to 00c7f067 has its CatchHandler @ 00c7f75c */
  iVar2 = FUN_0070c664(param_3,&local_118);
  if (iVar2 == (int)param_3[1]) {
    local_110[0] = 0x42;
    local_118 = (undefined **)0x288611;
                    /* try { // try from 00c7f088 to 00c7f08f has its CatchHandler @ 00c7f758 */
    FUN_00c30fe4(&local_118);
  }
  else {
    local_118 = (undefined **)0x26edce;
    local_110[0] = 5;
                    /* try { // try from 00c7f0a0 to 00c7f0af has its CatchHandler @ 00c7f754 */
    uVar5 = FUN_0070c664(param_3,&local_118);
    piVar9 = &DAT_0148bbe8;
    if ((int)uVar5 != (int)param_3[1]) {
      piVar9 = (int *)(*param_3 + (long)(int)uVar5 * 0x28 + 0x10);
    }
    piVar11 = piVar9 + 2;
    if (*piVar9 != 2) {
      piVar11 = (int *)&DAT_0148bbd8;
    }
    if (piVar11[2] != 0) {
      piVar9 = *(int **)piVar11;
      piVar11 = piVar9 + (long)piVar11[2] * 6;
      do {
        while (plVar7 = (long *)(piVar9 + 2), *piVar9 != 3) {
          piVar9 = piVar9 + 6;
          if (piVar9 == piVar11) {
            return;
          }
        }
                    /* try { // try from 00c7f158 to 00c7f15f has its CatchHandler @ 00c7f7b8 */
        uVar6 = FUN_00c804a0(uVar5,plVar7);
        if ((uVar6 & 1) == 0) {
          local_110[0] = 0x42;
          local_118 = (undefined **)0x288611;
                    /* try { // try from 00c7f720 to 00c7f727 has its CatchHandler @ 00c7f750 */
          FUN_00c30fe4(&local_118);
          return;
        }
        local_118 = (undefined **)0x2b12ff;
        local_110[0] = 8;
                    /* try { // try from 00c7f178 to 00c7f183 has its CatchHandler @ 00c7f788 */
        iVar3 = FUN_0070c664(plVar7,&local_118);
        iVar2 = piVar9[4];
        local_138 = "id";
        local_130 = 2;
                    /* try { // try from 00c7f1a0 to 00c7f1eb has its CatchHandler @ 00c7f7d0 */
        iVar4 = FUN_0070c664(plVar7,&local_138);
        lVar8 = *plVar7 + (long)iVar4 * 0x28;
        puVar1 = (undefined8 *)(lVar8 + 0x18);
        if (*(int *)(lVar8 + 0x10) != 1) {
          puVar1 = (undefined8 *)0x0;
        }
        local_90 = *(undefined4 *)(puVar1 + 1);
        local_98 = "";
        if ((char *)*puVar1 != (char *)0x0) {
          local_98 = (char *)*puVar1;
        }
        FUN_0121c414(auStack_128,&local_98);
                    /* try { // try from 00c7f1f4 to 00c7f1ff has its CatchHandler @ 00c7f7a8 */
        FUN_00c80724(&local_118,auStack_128,iVar3 != iVar2);
        FUN_0121c4d4(auStack_128);
        local_138 = "calendarId";
        local_130 = 10;
                    /* try { // try from 00c7f21c to 00c7f267 has its CatchHandler @ 00c7f7c0 */
        iVar4 = FUN_0070c664(plVar7,&local_138);
        lVar8 = *plVar7 + (long)iVar4 * 0x28;
        puVar1 = (undefined8 *)(lVar8 + 0x18);
        if (*(int *)(lVar8 + 0x10) != 1) {
          puVar1 = (undefined8 *)0x0;
        }
        local_90 = *(undefined4 *)(puVar1 + 1);
        local_98 = "";
        if ((char *)*puVar1 != (char *)0x0) {
          local_98 = (char *)*puVar1;
        }
        FUN_0121c414(auStack_128,&local_98);
                    /* try { // try from 00c7f268 to 00c7f27b has its CatchHandler @ 00c7f784 */
        FUN_0121cbc8(auStack_100,auStack_128,0,0x7fffffff);
        FUN_0121c4d4(auStack_128);
        local_138 = "ownerAccount";
        local_130 = 0xc;
                    /* try { // try from 00c7f298 to 00c7f2e3 has its CatchHandler @ 00c7f7bc */
        iVar4 = FUN_0070c664(plVar7,&local_138);
        lVar8 = *plVar7 + (long)iVar4 * 0x28;
        puVar1 = (undefined8 *)(lVar8 + 0x18);
        if (*(int *)(lVar8 + 0x10) != 1) {
          puVar1 = (undefined8 *)0x0;
        }
        local_90 = *(undefined4 *)(puVar1 + 1);
        local_98 = "";
        if ((char *)*puVar1 != (char *)0x0) {
          local_98 = (char *)*puVar1;
        }
        FUN_0121c414(auStack_128,&local_98);
                    /* try { // try from 00c7f2e4 to 00c7f2f7 has its CatchHandler @ 00c7f798 */
        FUN_0121cbc8(auStack_f0,auStack_128,0,0x7fffffff);
        FUN_0121c4d4(auStack_128);
        if (iVar3 == iVar2) {
          local_138 = "subject";
          local_130 = 7;
                    /* try { // try from 00c7f348 to 00c7f393 has its CatchHandler @ 00c7f780 */
          iVar2 = FUN_0070c664(plVar7,&local_138);
          lVar8 = *plVar7 + (long)iVar2 * 0x28;
          puVar1 = (undefined8 *)(lVar8 + 0x18);
          if (*(int *)(lVar8 + 0x10) != 1) {
            puVar1 = (undefined8 *)0x0;
          }
          local_90 = *(undefined4 *)(puVar1 + 1);
          local_98 = "";
          if ((char *)*puVar1 != (char *)0x0) {
            local_98 = (char *)*puVar1;
          }
          FUN_0121c414(auStack_128,&local_98);
                    /* try { // try from 00c7f394 to 00c7f3a7 has its CatchHandler @ 00c7f768 */
          FUN_0121cbc8(auStack_e0,auStack_128,0,0x7fffffff);
          FUN_0121c4d4(auStack_128);
          local_138 = "bodyPreview";
          local_130 = 0xb;
                    /* try { // try from 00c7f3c4 to 00c7f40f has its CatchHandler @ 00c7f794 */
          iVar2 = FUN_0070c664(plVar7,&local_138);
          lVar8 = *plVar7 + (long)iVar2 * 0x28;
          puVar1 = (undefined8 *)(lVar8 + 0x18);
          if (*(int *)(lVar8 + 0x10) != 1) {
            puVar1 = (undefined8 *)0x0;
          }
          local_90 = *(undefined4 *)(puVar1 + 1);
          local_98 = "";
          if ((char *)*puVar1 != (char *)0x0) {
            local_98 = (char *)*puVar1;
          }
          FUN_0121c414(auStack_128,&local_98);
                    /* try { // try from 00c7f410 to 00c7f423 has its CatchHandler @ 00c7f774 */
          FUN_0121cbc8(auStack_d0,auStack_128,0,0x7fffffff);
          FUN_0121c4d4(auStack_128);
          local_138 = "start";
          local_130 = 5;
                    /* try { // try from 00c7f440 to 00c7f44b has its CatchHandler @ 00c7f770 */
          iVar2 = FUN_0070c664(plVar7,&local_138);
          plVar12 = (long *)0x0;
          lVar8 = *plVar7 + (long)iVar2 * 0x28;
          if ((iVar2 != piVar9[4]) &&
             (plVar12 = (long *)(lVar8 + 0x18), *(int *)(lVar8 + 0x10) != 3)) {
            plVar12 = (long *)0x0;
          }
          local_148 = "dateTime";
          local_140 = 8;
                    /* try { // try from 00c7f490 to 00c7f4db has its CatchHandler @ 00c7f790 */
          iVar2 = FUN_0070c664(plVar12,&local_148);
          lVar8 = *plVar12 + (long)iVar2 * 0x28;
          puVar1 = (undefined8 *)(lVar8 + 0x18);
          if (*(int *)(lVar8 + 0x10) != 1) {
            puVar1 = (undefined8 *)0x0;
          }
          local_90 = *(undefined4 *)(puVar1 + 1);
          local_98 = "";
          if ((char *)*puVar1 != (char *)0x0) {
            local_98 = (char *)*puVar1;
          }
          uVar5 = FUN_0121c414(auStack_128,&local_98);
                    /* try { // try from 00c7f4dc to 00c7f4e3 has its CatchHandler @ 00c7f764 */
          dVar13 = (double)FUN_00c8082c(uVar5,auStack_128);
          FUN_0121c4d4(auStack_128);
          local_138 = "end";
          local_130 = 3;
                    /* try { // try from 00c7f504 to 00c7f50f has its CatchHandler @ 00c7f760 */
          iVar2 = FUN_0070c664(plVar7,&local_138);
          plVar12 = (long *)0x0;
          lVar8 = *plVar7 + (long)iVar2 * 0x28;
          if ((iVar2 != piVar9[4]) &&
             (plVar12 = (long *)(lVar8 + 0x18), *(int *)(lVar8 + 0x10) != 3)) {
            plVar12 = (long *)0x0;
          }
          local_148 = "dateTime";
          local_140 = 8;
                    /* try { // try from 00c7f554 to 00c7f59f has its CatchHandler @ 00c7f78c */
          iVar2 = FUN_0070c664(plVar12,&local_148);
          lVar8 = *plVar12 + (long)iVar2 * 0x28;
          puVar1 = (undefined8 *)(lVar8 + 0x18);
          if (*(int *)(lVar8 + 0x10) != 1) {
            puVar1 = (undefined8 *)0x0;
          }
          local_90 = *(undefined4 *)(puVar1 + 1);
          local_98 = "";
          if ((char *)*puVar1 != (char *)0x0) {
            local_98 = (char *)*puVar1;
          }
          uVar5 = FUN_0121c414(auStack_128,&local_98);
                    /* try { // try from 00c7f5a0 to 00c7f5a7 has its CatchHandler @ 00c7f76c */
          dVar14 = (double)FUN_00c8082c(uVar5,auStack_128);
          FUN_0121c4d4(auStack_128);
          if ((dVar13 == 0.0) || (dVar14 == 0.0)) {
            local_98 = "Office365CalendarProvider::ERROR can\'t parse response results !!!\n";
            local_90 = 0x42;
                    /* try { // try from 00c7f634 to 00c7f63b has its CatchHandler @ 00c7f778 */
            FUN_00c30fe4(&local_98);
          }
          else {
                    /* try { // try from 00c7f5c8 to 00c7f5f7 has its CatchHandler @ 00c7f778 */
            local_c0 = dVar13;
            dStack_b8 = dVar14;
            uVar6 = FUN_00c80994(param_2,&local_118,plVar7);
            if ((uVar6 & 1) != 0) goto LAB_00c7f308;
            local_98 = "Office365CalendarProvider::ERROR can\'t parse response results !!!\n";
            local_90 = 0x42;
            FUN_00c30fe4(&local_98);
          }
          bVar10 = 1;
        }
        else {
LAB_00c7f308:
          iVar2 = (int)param_1[1];
          if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00c7f318 to 00c7f32b has its CatchHandler @ 00c7f77c */
            FUN_00c82478(param_1,(long)iVar2,0,&local_118,1);
            bVar10 = 0;
          }
          else {
                    /* try { // try from 00c7f604 to 00c7f60b has its CatchHandler @ 00c7f77c */
            FUN_00c8234c(*param_1 + (long)iVar2 * 0x80,&local_118);
            bVar10 = 0;
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          }
        }
        local_118 = &PTR_FUN_013e2550;
        if ((int)local_a8 != 0) {
          iVar2 = (int)local_a8 + -1;
          local_a8 = CONCAT44(local_a8._4_4_,iVar2);
          (*(code *)**(undefined8 **)((long)local_b0 + (long)iVar2 * 0x38))();
          for (; iVar2 != 0; iVar2 = iVar2 + -1) {
            lVar8 = (long)(int)local_a8;
            local_a8._4_4_ = (int)((ulong)local_a8 >> 0x20);
            local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar8 + -1));
            (*(code *)**(undefined8 **)((long)local_b0 + (lVar8 + -1) * 0x38))();
          }
        }
        if (local_a8._4_4_ != 0) {
          memset(local_b0,0,(long)local_a8._4_4_ * 0x38);
        }
        if (local_b0 != (void *)0x0) {
          operator_delete__(local_b0);
        }
        local_a8 = 0x3fffffff7fffffff;
        local_b0 = (void *)0xffffffffffffffff;
        FUN_0121c4d4(auStack_d0);
        FUN_0121c4d4(auStack_e0);
        FUN_0121c4d4(auStack_f0);
        FUN_0121c4d4(auStack_100);
        uVar5 = FUN_0121c4d4(local_110);
        piVar9 = piVar9 + 6;
      } while (!(bool)(bVar10 | piVar9 == piVar11));
    }
  }
  return;
}

