// rea decompile_all
// name: FUN_00b1b264
// address: 0xb1b264
// body: available
// range: 0xb1b264-0xb1b89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b1b264(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  void *__s1;
  int *piVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  long lVar12;
  undefined1 *local_1d0;
  char *local_1c8;
  undefined4 local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  undefined4 *local_1a8;
  int local_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  int local_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  char *local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [32];
  undefined4 *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  int local_c0;
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 *local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  int local_80;
  undefined8 local_78;
  int iStack_70;
  undefined4 uStack_6c;
  
  plVar6 = operator_new(0x60);
  local_78 = *param_2;
  *(undefined1 *)((long)plVar6 + 0x14) = 0;
  plVar6[1] = (long)plVar6 + 0x14;
  *plVar6 = (long)&PTR_FUN_013d9948;
  iStack_70 = *(int *)(param_2 + 1);
  *(undefined1 *)((long)plVar6 + 0x24) = 0;
  plVar6[3] = (long)plVar6 + 0x24;
  *(undefined4 *)(plVar6 + 2) = 0;
  *(undefined4 *)(plVar6 + 4) = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  plVar6[8] = 0;
  plVar6[7] = 0;
  plVar6[10] = 0;
  plVar6[9] = 0;
  *(undefined4 *)(plVar6 + 0xb) = 0;
  local_88 = (undefined4 *)0x0;
  local_80 = 0;
  local_98 = &DAT_00273027;
  local_90 = 2;
                    /* try { // try from 00b1b310 to 00b1b347 has its CatchHandler @ 00b1b8e8 */
  uVar7 = FUN_0121c1f4(&local_88,&local_78,&local_98);
  if (((uVar7 & 1) != 0) && (iStack_70 != 0)) {
    local_1a8 = local_88;
    local_1a0 = local_80;
    FUN_0121cc9c(plVar6 + 1,&local_1a8);
    local_a8 = &DAT_003217e4;
    local_a0 = (undefined4 *)&DAT_003217e4;
LAB_00b1b36c:
    do {
      local_b8 = &DAT_00273027;
      local_b0 = 2;
                    /* try { // try from 00b1b374 to 00b1b44b has its CatchHandler @ 00b1b8f0 */
      uVar7 = FUN_0121c1f4(&local_88,&local_78,&local_b8);
      if (((uVar7 & 1) == 0) || (local_80 == 0)) goto LAB_00b1b458;
      local_1a0 = local_80;
      local_1a8 = local_88;
      uVar7 = FUN_00b1b93c(&local_a8,&local_1a8,0x3a,1);
      if ((uVar7 & 1) == 0) {
        *param_1 = 0;
        goto LAB_00b1b7c8;
      }
    } while (*(int *)(local_a8 + -4) == 0);
    local_c8 = local_a8;
    local_d0 = local_a0[-1];
    local_d8 = &DAT_002bc31a;
    if (local_a0 != (undefined4 *)0x0) {
      local_d8 = local_a0;
    }
    local_c0 = *(int *)(local_a8 + -4);
    FUN_00b11358(plVar6,&local_c8,&local_d8);
    iVar5 = *(int *)(local_a8 + -4);
    if (iVar5 < 9) {
      iVar4 = iVar5;
      if (iVar5 == 0) goto LAB_00b1b36c;
    }
    else {
      iVar4 = 9;
    }
    iVar4 = memcmp(local_a8,"RequestId",(long)iVar4);
    if ((iVar4 == 0) && (iVar5 == 9)) {
      local_1a8 = &DAT_002bc31a;
      if (local_a0 != (undefined4 *)0x0) {
        local_1a8 = local_a0;
      }
      local_1a0 = local_a0[-1];
      FUN_0121cc9c(plVar6 + 3,&local_1a8);
    }
    goto LAB_00b1b36c;
  }
  *param_1 = 0;
  goto LAB_00b1b824;
LAB_00b1b458:
                    /* try { // try from 00b1b458 to 00b1b45f has its CatchHandler @ 00b1b8bc */
  FUN_0122c3b8(auStack_108);
  uStack_118 = CONCAT44(uStack_6c,iStack_70);
  local_120 = local_78;
                    /* try { // try from 00b1b468 to 00b1b477 has its CatchHandler @ 00b1b8b8 */
  uVar7 = FUN_01229028(auStack_108,&local_120,0);
  if ((uVar7 & 1) != 0) {
    local_128 = 0xd;
    local_130 = "IncomingCalls";
                    /* try { // try from 00b1b498 to 00b1b4a3 has its CatchHandler @ 00b1b8ac */
    lVar8 = FUN_0081a9b4(auStack_f8,&local_130);
    iVar5 = *(int *)(lVar8 + 0x18);
    if (0 < iVar5) {
      lVar12 = 0;
      do {
        piVar9 = (int *)**(undefined8 **)(*(long *)(lVar8 + 0x10) + lVar12 * 8);
        if ((piVar9[-1] == 4) && (*piVar9 == 0x6c6c6143)) {
                    /* try { // try from 00b1b570 to 00b1b577 has its CatchHandler @ 00b1b8d8 */
          FUN_00b1ad90(&local_1a8);
          if (local_158 == 0) {
            local_158 = 1;
          }
          iVar5 = (int)plVar6[8];
          if (iVar5 == *(int *)((long)plVar6 + 0x44)) {
                    /* try { // try from 00b1b4f0 to 00b1b503 has its CatchHandler @ 00b1b8c8 */
            FUN_00b16fc4(plVar6 + 7,(long)iVar5,0,&local_1a8,1);
          }
          else {
                    /* try { // try from 00b1b5ac to 00b1b5b3 has its CatchHandler @ 00b1b8c8 */
            FUN_00ad0f80(plVar6[7] + (long)iVar5 * 0x78,&local_1a8);
            *(int *)(plVar6 + 8) = (int)plVar6[8] + 1;
          }
          FUN_0121c4d4(auStack_140);
          FUN_0121c4d4(auStack_150);
          FUN_0121c4d4(auStack_168);
          FUN_0121c4d4(auStack_178);
          FUN_0121c4d4(auStack_188);
          FUN_0121c4d4(auStack_198);
          FUN_0121c4d4(&local_1a8);
          iVar5 = *(int *)(lVar8 + 0x18);
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 < iVar5);
    }
    local_1b0 = 0xc;
    local_1b8 = "PendingCalls";
                    /* try { // try from 00b1b5d8 to 00b1b5e3 has its CatchHandler @ 00b1b8a8 */
    lVar8 = FUN_0081a9b4(auStack_f8,&local_1b8);
    iVar5 = *(int *)(lVar8 + 0x18);
    if (0 < iVar5) {
      lVar12 = 0;
      do {
        piVar9 = (int *)**(undefined8 **)(*(long *)(lVar8 + 0x10) + lVar12 * 8);
        if ((piVar9[-1] == 4) && (*piVar9 == 0x6c6c6143)) {
                    /* try { // try from 00b1b6a0 to 00b1b6a7 has its CatchHandler @ 00b1b8c4 */
          FUN_00b1ad90(&local_1a8);
          iVar5 = (int)plVar6[10];
          local_158 = 2;
          if (iVar5 == *(int *)((long)plVar6 + 0x54)) {
                    /* try { // try from 00b1b620 to 00b1b633 has its CatchHandler @ 00b1b8c0 */
            FUN_00b16fc4(plVar6 + 9,(long)iVar5,0,&local_1a8,1);
          }
          else {
                    /* try { // try from 00b1b6d4 to 00b1b6db has its CatchHandler @ 00b1b8c0 */
            FUN_00ad0f80(plVar6[9] + (long)iVar5 * 0x78,&local_1a8);
            *(int *)(plVar6 + 10) = (int)plVar6[10] + 1;
          }
          FUN_0121c4d4(auStack_140);
          FUN_0121c4d4(auStack_150);
          FUN_0121c4d4(auStack_168);
          FUN_0121c4d4(auStack_178);
          FUN_0121c4d4(auStack_188);
          FUN_0121c4d4(auStack_198);
          FUN_0121c4d4(&local_1a8);
          iVar5 = *(int *)(lVar8 + 0x18);
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 < iVar5);
    }
    local_1c0 = 0x13;
    local_1c8 = "PendingTextMessages";
                    /* try { // try from 00b1b700 to 00b1b70b has its CatchHandler @ 00b1b8a4 */
    lVar8 = FUN_0081a9b4(auStack_f8,&local_1c8);
    uVar1 = *(uint *)(lVar8 + 0x28);
    if (uVar1 != 0) {
      uVar7 = 0;
      lVar8 = *(long *)(lVar8 + 0x20);
      do {
        __s1 = (void *)**(undefined8 **)(lVar8 + uVar7 * 8);
        iVar4 = *(int *)((long)__s1 + -4);
        bVar2 = iVar4 == 5;
        iVar5 = iVar4;
        if (4 < iVar4) {
          iVar5 = 5;
        }
        if (iVar5 != 0) {
          iVar5 = memcmp(__s1,"Count",(long)iVar5);
          bVar2 = false;
          if (iVar5 == 0) {
            bVar2 = iVar4 == 5;
          }
        }
        if (bVar2) {
          local_1a8 = (undefined4 *)0x0;
          if (((int)uVar7 < 0) || ((int)uVar1 <= (int)uVar7)) goto LAB_00b1b76c;
          local_1a8 = (undefined4 *)0x0;
                    /* try { // try from 00b1b86c to 00b1b873 has its CatchHandler @ 00b1b8a0 */
          bVar3 = FUN_0121ec14(*(undefined8 *)(lVar8 + uVar7 * 8),&local_1a8);
          if (((bVar3 & -0x80000001 < (long)local_1a8) == 1) && ((long)local_1a8 < 0x80000000))
          goto LAB_00b1b76c;
          break;
        }
        uVar7 = uVar7 + 1;
      } while (uVar1 != uVar7);
    }
    local_1a8 = (undefined4 *)0x0;
LAB_00b1b76c:
    *(int *)(plVar6 + 0xb) = (int)local_1a8;
  }
  local_1a8 = (undefined4 *)plVar6[7];
  local_1a0 = (int)plVar6[8];
  local_1d0 = &LAB_00b1b914;
                    /* try { // try from 00b1b78c to 00b1b797 has its CatchHandler @ 00b1b8b4 */
  FUN_00b1bb88(&local_1a8,&local_1d0);
  local_1a8 = (undefined4 *)plVar6[9];
  local_1d0 = &LAB_00b1b914;
  local_1a0 = (int)plVar6[10];
                    /* try { // try from 00b1b7ac to 00b1b7b7 has its CatchHandler @ 00b1b8b0 */
  FUN_00b1bb88(&local_1a8,&local_1d0);
  *param_1 = plVar6;
  FUN_0122c6f4(auStack_108);
  plVar6 = (long *)0x0;
LAB_00b1b7c8:
  if (local_a0[-1] != 0) {
    puVar10 = local_a0 + -2;
    iVar5 = FUN_013a0a00(0xffffffff,puVar10);
    if (iVar5 == 1) {
      operator_delete__(puVar10);
    }
  }
  if (*(int *)(local_a8 + -4) != 0) {
    puVar11 = local_a8 + -8;
    iVar5 = FUN_013a0a00(0xffffffff,puVar11);
    if (iVar5 == 1) {
      operator_delete__(puVar11);
    }
  }
  if (plVar6 == (long *)0x0) {
    return;
  }
LAB_00b1b824:
  (**(code **)(*plVar6 + 8))(plVar6);
  return;
}

