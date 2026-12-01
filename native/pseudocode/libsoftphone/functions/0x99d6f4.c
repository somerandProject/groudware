// rea decompile_all
// name: FUN_0099d6f4
// address: 0x99d6f4
// body: available
// range: 0x99d6f4-0x99dc13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099d6f4(undefined8 *param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  void *pvVar9;
  undefined *puVar10;
  uint uVar11;
  ulong uVar12;
  char *local_c0;
  undefined4 local_b8;
  long local_b0;
  undefined1 local_a8;
  long local_a0;
  char *local_98;
  undefined4 local_90;
  undefined *local_88;
  undefined1 local_80;
  undefined *local_78;
  undefined *local_70;
  undefined4 local_68;
  
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[2] = 6;
  param_1[1] = "length";
  *param_1 = &PTR_FUN_013d02e0;
  param_1[7] = &DAT_003217e4;
  plVar7 = param_1 + 5;
  *plVar7 = (long)&DAT_003217e4;
  plVar8 = param_1 + 8;
  *plVar8 = (long)&DAT_003217e4;
  local_98 = "tooLowMessage";
  param_1[10] = &DAT_003217e4;
  *(undefined1 *)(param_1 + 9) = 0;
  local_90 = 0xd;
  local_70 = PTR_s_Length_of_value_too_low__0141b070;
  local_68 = DAT_0141b078;
                    /* try { // try from 0099d794 to 0099d79b has its CatchHandler @ 0099dc6c */
  local_b0 = FUN_0121b4a8(&local_70);
  local_70 = (undefined *)0x0;
  local_68 = 0;
  local_a8 = 1;
                    /* try { // try from 0099d7b0 to 0099d7b7 has its CatchHandler @ 0099dc38 */
  local_a0 = FUN_0121b4a8(&local_70);
                    /* try { // try from 0099d7bc to 0099d7cf has its CatchHandler @ 0099dc28 */
  FUN_00c338fc(&local_88,param_2,&local_98,&local_b0);
  puVar10 = local_88;
  lVar6 = *plVar7;
  local_88 = &DAT_003217e4;
  *plVar7 = (long)puVar10;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar9 = (void *)(lVar6 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  puVar10 = local_78;
  local_78 = &DAT_003217e4;
  lVar6 = param_1[7];
  *(undefined1 *)(param_1 + 6) = local_80;
  param_1[7] = puVar10;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar9 = (void *)(lVar6 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  if (*(int *)(local_78 + -4) != 0) {
    puVar10 = local_78 + -8;
    iVar4 = FUN_013a0a00(0xffffffff,puVar10);
    if (iVar4 == 1) {
      operator_delete__(puVar10);
    }
  }
  if (*(int *)(local_88 + -4) != 0) {
    puVar10 = local_88 + -8;
    iVar4 = FUN_013a0a00(0xffffffff,puVar10);
    if (iVar4 == 1) {
      operator_delete__(puVar10);
    }
  }
  if (*(int *)(local_a0 + -4) != 0) {
    pvVar9 = (void *)(local_a0 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  if (*(int *)(local_b0 + -4) != 0) {
    pvVar9 = (void *)(local_b0 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  local_c0 = "tooHighMessage";
  local_b8 = 0xe;
  local_70 = PTR_s_Length_of_value_too_high__0141b080;
  local_68 = DAT_0141b088;
                    /* try { // try from 0099d928 to 0099d92f has its CatchHandler @ 0099dc24 */
  local_b0 = FUN_0121b4a8(&local_70);
  local_70 = (undefined *)0x0;
  local_68 = 0;
  local_a8 = 1;
                    /* try { // try from 0099d944 to 0099d94b has its CatchHandler @ 0099dc20 */
  local_a0 = FUN_0121b4a8(&local_70);
                    /* try { // try from 0099d950 to 0099d963 has its CatchHandler @ 0099dc1c */
  FUN_00c338fc(&local_88,param_2,&local_c0,&local_b0);
  puVar10 = local_88;
  lVar6 = *plVar8;
  local_88 = &DAT_003217e4;
  *plVar8 = (long)puVar10;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar9 = (void *)(lVar6 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  puVar10 = local_78;
  local_78 = &DAT_003217e4;
  lVar6 = param_1[10];
  *(undefined1 *)(param_1 + 9) = local_80;
  param_1[10] = puVar10;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar9 = (void *)(lVar6 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  if (*(int *)(local_78 + -4) != 0) {
    puVar10 = local_78 + -8;
    iVar4 = FUN_013a0a00(0xffffffff,puVar10);
    if (iVar4 == 1) {
      operator_delete__(puVar10);
    }
  }
  if (*(int *)(local_88 + -4) != 0) {
    puVar10 = local_88 + -8;
    iVar4 = FUN_013a0a00(0xffffffff,puVar10);
    if (iVar4 == 1) {
      operator_delete__(puVar10);
    }
  }
  if (*(int *)(local_a0 + -4) != 0) {
    pvVar9 = (void *)(local_a0 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  if (*(int *)(local_b0 + -4) != 0) {
    pvVar9 = (void *)(local_b0 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar4 == 1) {
      operator_delete__(pvVar9);
    }
  }
  uVar11 = *(uint *)(param_2 + 0x28);
  lVar6 = *(long *)(param_2 + 0x20);
  if (uVar11 == 0) {
    uVar12 = 0;
LAB_0099daf0:
    if (((uint)uVar12 != uVar11) &&
       (lVar5 = *(long *)(lVar6 + (long)(int)(uint)uVar12 * 8), lVar5 != 0)) {
      local_88 = (undefined *)0x0;
                    /* try { // try from 0099db04 to 0099db0b has its CatchHandler @ 0099dc18 */
      bVar3 = FUN_0121ec14(lVar5,&local_88);
      bVar3 = bVar3 & -0x80000001 < (long)local_88 & (long)local_88 < 0x80000000;
      if (bVar3 == 1) {
        *(int *)((long)param_1 + 0x1c) = (int)local_88;
      }
      *(byte *)(param_1 + 3) = bVar3;
      uVar11 = *(uint *)(param_2 + 0x28);
      lVar6 = *(long *)(param_2 + 0x20);
    }
  }
  else {
    uVar12 = 0;
    do {
      pvVar9 = (void *)**(undefined8 **)(lVar6 + uVar12 * 8);
      iVar1 = *(int *)((long)pvVar9 + -4);
      bVar2 = iVar1 == 3;
      iVar4 = iVar1;
      if (2 < iVar1) {
        iVar4 = 3;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar9,&DAT_0029c1e4,(long)iVar4);
        bVar2 = false;
        if (iVar4 == 0) {
          bVar2 = iVar1 == 3;
        }
      }
      if (bVar2) goto LAB_0099daf0;
      uVar12 = uVar12 + 1;
    } while (uVar11 != uVar12);
  }
  if (uVar11 == 0) {
    uVar12 = 0;
LAB_0099dba4:
    if (((uint)uVar12 != uVar11) &&
       (lVar6 = *(long *)(lVar6 + (long)(int)(uint)uVar12 * 8), lVar6 != 0)) {
      local_88 = (undefined *)0x0;
                    /* try { // try from 0099dbb8 to 0099dbbf has its CatchHandler @ 0099dc14 */
      bVar3 = FUN_0121ec14(lVar6,&local_88);
      bVar3 = bVar3 & -0x80000001 < (long)local_88 & (long)local_88 < 0x80000000;
      if (bVar3 == 1) {
        *(int *)(param_1 + 4) = (int)local_88;
      }
      *(byte *)((long)param_1 + 0x19) = bVar3;
    }
  }
  else {
    uVar12 = 0;
    do {
      pvVar9 = (void *)**(undefined8 **)(lVar6 + uVar12 * 8);
      iVar1 = *(int *)((long)pvVar9 + -4);
      bVar2 = iVar1 == 3;
      iVar4 = iVar1;
      if (2 < iVar1) {
        iVar4 = 3;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar9,&DAT_0026faf4,(long)iVar4);
        bVar2 = false;
        if (iVar4 == 0) {
          bVar2 = iVar1 == 3;
        }
      }
      if (bVar2) goto LAB_0099dba4;
      uVar12 = uVar12 + 1;
    } while (uVar11 != uVar12);
  }
  return;
}

