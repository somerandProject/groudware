// rea decompile_all
// name: FUN_00a2d0e0
// address: 0xa2d0e0
// body: available
// range: 0xa2d0e0-0xa2d713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a2d0e0(long param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined4 *puVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulong uVar14;
  int *piVar15;
  long lVar16;
  char *local_d0;
  long local_c8;
  undefined8 uStack_c0;
  char *local_b0;
  undefined4 local_a8;
  long local_a0;
  int local_98;
  undefined **local_90;
  undefined4 local_88;
  long local_80;
  undefined8 local_78;
  long *local_70;
  undefined8 uStack_68;
  
  lVar16 = param_1 + 0x38;
  local_88 = 0xb;
  local_90 = &PTR_LAB_013b4710;
  local_80 = 0;
  local_78 = 0;
  local_70 = (long *)0x287d34;
  uStack_68 = CONCAT44(uStack_68._4_4_,0xd);
                    /* try { // try from 00a2d140 to 00a2d14b has its CatchHandler @ 00a2d730 */
  uVar4 = FUN_0070c664(lVar16,&local_70);
  if ((int)uVar4 == *(int *)(param_1 + 0x40)) {
    local_d0 = (char *)((ulong)local_d0 & 0xffffffff00000000);
                    /* try { // try from 00a2d15c to 00a2d16b has its CatchHandler @ 00a2d718 */
    FUN_008bee48(lVar16,&local_70,&local_d0);
                    /* try { // try from 00a2d16c to 00a2d173 has its CatchHandler @ 00a2d714 */
    FUN_01096c14(&local_d0);
                    /* try { // try from 00a2d174 to 00a2d17f has its CatchHandler @ 00a2d730 */
    uVar4 = FUN_0070c664(lVar16,&local_70);
    piVar9 = (int *)0x0;
    if ((int)uVar4 != *(int *)(param_1 + 0x40)) {
      piVar9 = (int *)(*(long *)(param_1 + 0x38) + (long)(int)uVar4 * 0x28 + 0x10);
    }
  }
  else {
    piVar9 = (int *)(*(long *)(param_1 + 0x38) + (long)(int)uVar4 * 0x28 + 0x10);
  }
  if (*piVar9 == 3) {
    plVar10 = (long *)(piVar9 + 2);
    puVar12 = (undefined8 *)*plVar10;
    piVar8 = piVar9 + 4;
    if (*piVar8 != 0) {
      lVar16 = (long)*piVar8 * 0x28;
      do {
        local_d0 = "";
        if ((char *)*puVar12 != (char *)0x0) {
          local_d0 = (char *)*puVar12;
        }
        local_c8 = CONCAT44(local_c8._4_4_,*(undefined4 *)(puVar12 + 1));
                    /* try { // try from 00a2d208 to 00a2d21b has its CatchHandler @ 00a2d780 */
        FUN_00a2e254(&local_70,uVar4,&PTR_s_contactEntries_013d00a0,&local_d0);
        plVar5 = local_70;
        local_70 = (long *)0x0;
        if ((int)local_78 == local_78._4_4_) {
                    /* try { // try from 00a2d234 to 00a2d247 has its CatchHandler @ 00a2d74c */
          FUN_006f34cc(&local_80,(long)(int)local_78,0,plVar5,1);
          if (local_70 != (long *)0x0) {
            (**(code **)(*local_70 + 8))();
          }
        }
        else {
          *(long **)(local_80 + (long)(int)local_78 * 8) = plVar5;
          local_78 = CONCAT44(local_78._4_4_,(int)local_78 + 1);
        }
                    /* try { // try from 00a2d25c to 00a2d267 has its CatchHandler @ 00a2d7a0 */
        iVar2 = FUN_008be8b4(plVar10,puVar12);
        if (iVar2 == *piVar8) {
          local_d0 = (char *)((ulong)local_d0 & 0xffffffff00000000);
                    /* try { // try from 00a2d278 to 00a2d287 has its CatchHandler @ 00a2d738 */
          FUN_0094f478(plVar10,puVar12,&local_d0);
                    /* try { // try from 00a2d288 to 00a2d28f has its CatchHandler @ 00a2d734 */
          FUN_01096c14(&local_d0);
                    /* try { // try from 00a2d290 to 00a2d307 has its CatchHandler @ 00a2d7a0 */
          iVar2 = FUN_008be8b4(plVar10,puVar12);
          piVar15 = (int *)0x0;
          if (iVar2 != *piVar8) {
            piVar15 = (int *)(*plVar10 + (long)iVar2 * 0x28 + 0x10);
          }
        }
        else {
          piVar15 = (int *)(*plVar10 + (long)iVar2 * 0x28 + 0x10);
        }
        if (*piVar15 != 3) {
          if (*piVar15 - 1U < 3) {
            FUN_01096c14(piVar15);
          }
          piVar15[2] = 0;
          piVar15[3] = 0;
          piVar15[4] = 0;
          piVar15[5] = 0;
          *piVar15 = 3;
        }
        local_d0 = "contactIds";
        local_c8 = CONCAT44(local_c8._4_4_,10);
                    /* try { // try from 00a2d320 to 00a2d327 has its CatchHandler @ 00a2d77c */
        uVar4 = FUN_009bda78(piVar15 + 2,&local_d0);
        puVar12 = puVar12 + 5;
        lVar16 = lVar16 + -0x28;
      } while (lVar16 != 0);
    }
  }
  else {
    if (*piVar9 - 1U < 3) {
                    /* try { // try from 00a2d344 to 00a2d34b has its CatchHandler @ 00a2d730 */
      FUN_01096c14(piVar9);
    }
    *piVar9 = 3;
    piVar9[4] = 0;
    piVar9[5] = 0;
    piVar9[2] = 0;
    piVar9[3] = 0;
  }
  plVar10 = (long *)(piVar9 + 2);
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar14 = (long)*(int *)(param_1 + 0x58) - 1;
    lVar16 = *(long *)(param_1 + 0x50) + uVar14 * 0x20;
    uVar13 = (uint)uVar14;
    *(uint *)(param_1 + 0x58) = uVar13;
    FUN_0121c4d4(lVar16 + 0x10);
    FUN_0121c4d4(lVar16);
    while (uVar13 != 0) {
      lVar7 = (long)*(int *)(param_1 + 0x58) + -1;
      lVar16 = *(long *)(param_1 + 0x50) + lVar7 * 0x20;
      *(int *)(param_1 + 0x58) = (int)lVar7;
      FUN_0121c4d4(lVar16 + 0x10);
      FUN_0121c4d4(lVar16);
      uVar13 = (int)uVar14 - 1;
      uVar14 = (ulong)uVar13;
    }
  }
  if ((int)local_78 != 0) {
                    /* try { // try from 00a2d3c0 to 00a2d3df has its CatchHandler @ 00a2d72c */
    plVar5 = (long *)FUN_00bb87b4();
    (**(code **)(*plVar5 + 0x10))(&local_a0,plVar5,&local_90,0,1);
    if (local_98 != 0) {
      lVar16 = local_a0;
      do {
                    /* try { // try from 00a2d414 to 00a2d46b has its CatchHandler @ 00a2d7b0 */
        iVar2 = FUN_00994190(lVar16 + 0x30,&PTR_s_contactEntries_013d00a0);
        bVar1 = iVar2 == *(int *)(lVar16 + 0x38);
        plVar5 = (long *)0x0;
        if (!bVar1) {
          plVar5 = (long *)(*(long *)(lVar16 + 0x30) + (long)iVar2 * 0x20 + 0x10);
        }
        local_d0 = "this->find(key)";
        local_c8 = CONCAT44(local_c8._4_4_,0xf);
        FUN_0107f7f8(bVar1,&local_d0,"/builds/master/acrobits/ali/src/ali_array_map.h",0x25d0000002f
                    );
        if ((int)plVar5[1] != 0) {
          lVar7 = *plVar5;
          lVar11 = (long)(int)plVar5[1] * 0x18;
          do {
                    /* try { // try from 00a2d4b0 to 00a2d4c3 has its CatchHandler @ 00a2d808 */
            FUN_0121c350(&local_70,lVar7,0,0x7fffffff);
                    /* try { // try from 00a2d4c4 to 00a2d4cf has its CatchHandler @ 00a2d810 */
            iVar2 = FUN_008be8b4(plVar10,&local_70);
            if (iVar2 == piVar9[4]) {
              local_d0 = (char *)((ulong)local_d0 & 0xffffffff00000000);
                    /* try { // try from 00a2d4e0 to 00a2d4ef has its CatchHandler @ 00a2d7ec */
              FUN_0094f478(plVar10,&local_70,&local_d0);
                    /* try { // try from 00a2d4f0 to 00a2d4f7 has its CatchHandler @ 00a2d7e8 */
              FUN_01096c14(&local_d0);
                    /* try { // try from 00a2d4f8 to 00a2d503 has its CatchHandler @ 00a2d810 */
              iVar2 = FUN_008be8b4(plVar10,&local_70);
              piVar8 = (int *)0x0;
              if (iVar2 != piVar9[4]) {
                piVar8 = (int *)(*plVar10 + (long)iVar2 * 0x28 + 0x10);
              }
            }
            else {
              piVar8 = (int *)(*plVar10 + (long)iVar2 * 0x28 + 0x10);
            }
            plVar5 = (long *)(piVar8 + 2);
            if (*piVar8 == 3) {
              local_b0 = "contactIds";
              local_a8 = 10;
                    /* try { // try from 00a2d558 to 00a2d563 has its CatchHandler @ 00a2d804 */
              iVar2 = FUN_0070c664(plVar5,&local_b0);
              if (iVar2 == piVar8[4]) {
                local_d0 = (char *)((ulong)local_d0 & 0xffffffff00000000);
                    /* try { // try from 00a2d574 to 00a2d583 has its CatchHandler @ 00a2d7bc */
                FUN_008bee48(plVar5,&local_b0,&local_d0);
                    /* try { // try from 00a2d584 to 00a2d58b has its CatchHandler @ 00a2d7b8 */
                FUN_01096c14(&local_d0);
                    /* try { // try from 00a2d58c to 00a2d5e7 has its CatchHandler @ 00a2d804 */
                iVar2 = FUN_0070c664(plVar5,&local_b0);
                piVar15 = (int *)0x0;
                if (iVar2 != piVar8[4]) {
                  piVar15 = (int *)(*plVar5 + (long)iVar2 * 0x28 + 0x10);
                }
              }
              else {
                piVar15 = (int *)(*plVar5 + (long)iVar2 * 0x28 + 0x10);
              }
              if (*piVar15 != 2) {
                if (*piVar15 - 1U < 3) {
                  FUN_01096c14(piVar15);
                }
                piVar15[2] = 0;
                piVar15[3] = 0;
                piVar15[4] = 0;
                piVar15[5] = 0;
                *piVar15 = 2;
              }
              uStack_c0 = 0;
              local_d0 = (char *)CONCAT44(local_d0._4_4_,1);
              local_c8 = (long)&uStack_c0 + 4;
                    /* try { // try from 00a2d600 to 00a2d613 has its CatchHandler @ 00a2d7e4 */
              FUN_0121cbc8(&local_c8,lVar16 + 0x10,0,0x7fffffff);
              iVar2 = piVar15[4];
              if (iVar2 == piVar15[5]) {
                    /* try { // try from 00a2d488 to 00a2d493 has its CatchHandler @ 00a2d7d0 */
                FUN_008beac4(piVar15 + 2,(long)iVar2,0,&local_d0);
              }
              else {
                puVar6 = (undefined4 *)(*(long *)(piVar15 + 2) + (long)iVar2 * 0x18);
                *puVar6 = 0;
                    /* try { // try from 00a2d638 to 00a2d63f has its CatchHandler @ 00a2d7d0 */
                FUN_0073ae24(puVar6,&local_d0);
                piVar15[4] = piVar15[4] + 1;
              }
                    /* try { // try from 00a2d494 to 00a2d49b has its CatchHandler @ 00a2d800 */
              FUN_01096c14(&local_d0);
            }
            FUN_0121c4d4(&local_70);
            lVar7 = lVar7 + 0x18;
            lVar11 = lVar11 + -0x18;
          } while (lVar11 != 0);
        }
        uStack_68 = 6;
        local_70 = (long *)0x27a8fb;
                    /* try { // try from 00a2d664 to 00a2d68b has its CatchHandler @ 00a2d7a8 */
        iVar3 = FUN_006ef224(lVar16 + 0x20,&local_70);
        iVar2 = *(int *)(lVar16 + 0x28);
        lVar11 = *(long *)(lVar16 + 0x20);
        FUN_0121c350(&local_d0,lVar16 + 0x10,0,0x7fffffff);
        lVar7 = 0;
        if (iVar3 != iVar2) {
          lVar7 = lVar11 + (long)iVar3 * 0x30;
        }
                    /* try { // try from 00a2d6a0 to 00a2d6b3 has its CatchHandler @ 00a2d794 */
        FUN_0121c350(&uStack_c0,lVar7 + 0x10,0,0x7fffffff);
                    /* try { // try from 00a2d6b4 to 00a2d6c3 has its CatchHandler @ 00a2d784 */
        FUN_00a2d834(param_1 + 0x50,&local_d0,0);
        FUN_0121c4d4(&uStack_c0);
        FUN_0121c4d4(&local_d0);
        lVar16 = lVar16 + 0x40;
      } while (lVar16 != local_a0 + (long)local_98 * 0x40);
    }
    FUN_0076bf78(&local_a0);
  }
  FUN_006f3c18(&local_80);
  return;
}

