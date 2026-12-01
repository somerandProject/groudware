// rea decompile_all
// name: FUN_011b457c
// address: 0x11b457c
// body: available
// range: 0x11b457c-0x11b4643 inclusive
// range: 0x11b4658-0x11b4b0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011b49a8) */

void FUN_011b457c(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  short sVar9;
  ushort uVar10;
  void *pvVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  size_t __n;
  int *piVar15;
  long lVar16;
  int iVar17;
  undefined8 uVar18;
  long lVar19;
  void *pvVar20;
  uint uVar21;
  long local_c0;
  undefined8 local_b8;
  char *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  long *local_78;
  
  if (*(int *)(param_1 + 0xd0) != 1) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x100);
  pvVar11 = operator_new(0x9c8);
                    /* try { // try from 011b45bc to 011b45c7 has its CatchHandler @ 011b4644 */
  FUN_011bc204(pvVar11,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),
               *(undefined2 *)(param_1 + 0xca),iVar3 + 1,param_2);
  pvVar20 = *(void **)(param_1 + 0x128);
  *(void **)(param_1 + 0x128) = pvVar11;
  if ((pvVar20 != pvVar11) && (pvVar20 != (void *)0x0)) {
    FUN_011b8cb0((long)pvVar20 + 0x880);
    FUN_011babdc((long)pvVar20 + 0x458);
    FUN_011b6ad0((long)pvVar20 + 0x238);
    FUN_011b6ad0((long)pvVar20 + 0x18);
    operator_delete(pvVar20);
  }
  if (*(long *)(param_1 + 0x138) != 0) {
    return;
  }
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x128);
  if (*(int *)(param_1 + 0xc4) == 1) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x70);
  if (*(uint *)(param_1 + 0x74) == uVar2) goto LAB_011b468c;
  iVar3 = *(int *)(param_1 + 0x10);
  uVar21 = *(uint *)(param_1 + 0x14);
  iVar4 = *(int *)(param_1 + 0x110);
  lVar13 = param_1 + 0x108;
  if (iVar4 == 0) {
    uVar5 = *(uint *)(param_1 + 0x68);
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar7 = uVar2 / uVar5;
    }
    iVar6 = uVar2 - uVar7 * uVar5;
    lVar16 = *(long *)(param_1 + 0x60);
    iVar17 = *(int *)(param_1 + 0x114);
    lVar19 = (long)iVar6;
    piVar15 = (int *)(lVar16 + (long)iVar6 * 0x10 + 0xc);
    if (*piVar15 < iVar17) goto LAB_011b47a4;
    puVar1 = (undefined8 *)(lVar16 + lVar19 * 0x10);
    uVar18 = *(undefined8 *)(param_1 + 0x108);
    *(undefined8 *)(param_1 + 0x108) = *puVar1;
    *puVar1 = uVar18;
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(puVar1 + 1);
    *(undefined4 *)(puVar1 + 1) = 0;
    iVar4 = *(int *)(param_1 + 0x114);
    *(int *)(param_1 + 0x114) = *piVar15;
    *piVar15 = iVar4;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x68);
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar7 = uVar2 / uVar5;
    }
    lVar16 = *(long *)(param_1 + 0x60);
    iVar17 = *(int *)(param_1 + 0x114);
    lVar19 = (long)(int)(uVar2 - uVar7 * uVar5);
LAB_011b47a4:
    puVar1 = (undefined8 *)(lVar16 + lVar19 * 0x10);
    iVar6 = *(int *)(puVar1 + 1);
    local_a0 = (undefined **)*puVar1;
    if (iVar17 - iVar4 < iVar6) {
      local_98 = (void *)CONCAT44(local_98._4_4_,iVar6);
      FUN_008eb614(lVar13,&local_a0);
    }
    else {
      local_b0 = *(char **)(param_1 + 0x108);
      *(int *)(param_1 + 0x110) = iVar6 + iVar4;
      local_a8 = CONCAT44(local_a8._4_4_,iVar6 + iVar4);
      local_98 = (void *)CONCAT44(local_98._4_4_,iVar6);
      FUN_0070e430(&local_b0,&local_a0);
    }
  }
  iVar4 = *(int *)(param_1 + 0x70);
  iVar17 = *(int *)(param_1 + 0x74) - iVar4;
  while (1 < iVar17) {
    uVar5 = *(uint *)(param_1 + 0x68);
    uVar2 = iVar4 + 1;
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar7 = uVar2 / uVar5;
    }
    *(uint *)(param_1 + 0x70) = uVar2;
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x60) + (long)(int)(uVar2 - uVar7 * uVar5) * 0x10);
    iVar4 = *(int *)(puVar1 + 1);
    local_a0 = (undefined **)*puVar1;
    local_98._4_4_ = (undefined4)((ulong)local_98 >> 0x20);
    if (*(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110) < iVar4) {
      local_98 = (void *)CONCAT44(local_98._4_4_,iVar4);
      FUN_008eb614(lVar13,&local_a0);
    }
    else {
      iVar17 = *(int *)(param_1 + 0x110) + iVar4;
      local_b0 = *(char **)(param_1 + 0x108);
      *(int *)(param_1 + 0x110) = iVar17;
      local_a8._4_4_ = (undefined4)((ulong)local_a8 >> 0x20);
      local_a8 = CONCAT44(local_a8._4_4_,iVar17);
      local_98 = (void *)CONCAT44(local_98._4_4_,iVar4);
      FUN_0070e430(&local_b0,&local_a0);
    }
    iVar4 = *(int *)(param_1 + 0x70);
    iVar17 = *(int *)(param_1 + 0x74) - iVar4;
  }
  iVar3 = uVar21 - iVar3;
  do {
    if (*(long *)(param_1 + 0x138) == 0) {
LAB_011b4a5c:
      bVar8 = false;
      break;
    }
    uVar2 = *(uint *)(param_1 + 0x68);
    lVar16 = *(long *)(param_1 + 0x60);
    uVar5 = 0;
    if (uVar2 != 0) {
      uVar5 = *(uint *)(param_1 + 0x70) / uVar2;
    }
    iVar4 = *(uint *)(param_1 + 0x70) - uVar5 * uVar2;
    puVar1 = (undefined8 *)(lVar16 + (long)iVar4 * 0x10);
                    /* try { // try from 011b4924 to 011b4933 has its CatchHandler @ 011b4b64 */
    sVar9 = FUN_011b5ccc(param_1,puVar1,lVar13);
    if (sVar9 != -1) {
      local_a8 = 0;
      local_a0 = (undefined **)0x2b8a70;
      local_b0 = (char *)((long)&local_a8 + 4);
      local_98 = (void *)0x19c0000003b;
                    /* try { // try from 011b4a84 to 011b4a93 has its CatchHandler @ 011b4b0c */
      FUN_011b4dd8(param_1,sVar9,&local_a0,&local_b0);
      FUN_0121c4d4(&local_b0);
      bVar8 = true;
      break;
    }
    piVar15 = (int *)(lVar16 + (long)iVar4 * 0x10 + 8);
    if (*piVar15 == 0) goto LAB_011b4a5c;
    lVar19 = *(long *)(param_1 + 0x138);
    local_a0 = (undefined **)CONCAT35(local_a0._5_3_,0xff00000000);
    local_98 = (void *)0x0;
    local_90 = 0;
    iVar17 = *(int *)(param_1 + 0x100);
    if (lVar19 == *(long *)(param_1 + 0x128)) {
      iVar17 = iVar17 + 1;
    }
    local_a0 = (undefined **)CONCAT44(local_a0._4_4_,iVar17);
    if (&local_98 != puVar1) {
      local_98 = (void *)*puVar1;
      iVar17 = *piVar15;
      *puVar1 = 0;
      *piVar15 = 0;
      local_90 = CONCAT44(*(undefined4 *)(lVar16 + (long)iVar4 * 0x10 + 0xc),iVar17);
      *puVar1 = 0;
      puVar1[1] = 0;
      lVar19 = *(long *)(param_1 + 0x138);
    }
                    /* try { // try from 011b49b8 to 011b49c3 has its CatchHandler @ 011b4b54 */
    uVar10 = FUN_011b5ec4(param_1,lVar19,&local_a0);
    if (uVar10 == 0xffff) {
      if (local_a0._4_1_ == '\x14') {
        *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x128);
        FUN_011b5bf4(param_1);
      }
                    /* try { // try from 011b4a24 to 011b4a2f has its CatchHandler @ 011b4b40 */
      FUN_0118cddc(param_1,&local_a0);
      bVar8 = false;
    }
    else {
      uVar21 = uVar21 & 0xffff0000 | (uint)uVar10;
      local_b8 = 0;
      local_b0 = "/builds/master/acrobits/ali/src/ali_protocol_tls_record.cpp";
      local_a8 = 0x1b60000003b;
                    /* try { // try from 011b49e4 to 011b49f7 has its CatchHandler @ 011b4b44 */
      local_c0 = (long)&local_b8 + 4;
      FUN_011b4dd8(param_1,uVar21,&local_b0,&local_c0);
      FUN_0121c4d4(&local_c0);
      bVar8 = true;
    }
    uVar2 = local_90._4_4_;
    __n = (size_t)(int)local_90._4_4_;
    local_90 = (ulong)local_90._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_98,0,__n);
    }
    if (local_98 != (void *)0x0) {
      operator_delete__(local_98);
    }
  } while (uVar10 == 0xffff);
  uVar2 = *(uint *)(param_1 + 0x70);
  if (*(uint *)(param_1 + 0x74) != uVar2) {
    uVar21 = *(uint *)(param_1 + 0x68);
    uVar5 = 0;
    if (uVar21 != 0) {
      uVar5 = uVar2 / uVar21;
    }
    *(undefined4 *)(*(long *)(param_1 + 0x60) + (long)(int)(uVar2 - uVar5 * uVar21) * 0x10 + 8) = 0;
  }
  if (bVar8) {
    return;
  }
  if (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) != iVar3) {
    FUN_0109f05c(param_1 + 0x30);
  }
LAB_011b468c:
  if (*(long *)(param_1 + 0x138) != 0) {
    uStack_7c = 0;
    uStack_80 = 0;
    local_a0 = &PTR_LAB_013f6698;
    local_78 = &local_a0;
    local_90 = 0x11b4658;
    uStack_88 = 0;
    local_98 = (void *)param_1;
                    /* try { // try from 011b46bc to 011b46c3 has its CatchHandler @ 011b4b2c */
    plVar12 = operator_new(0x48);
    *plVar12 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar12 + 1);
    plVar12[8] = 0;
    *plVar12 = (long)&PTR_LAB_013ccaa8;
    plVar12[4] = 0;
    plVar12[3] = 0;
    plVar12[6] = 0;
    plVar12[5] = 0;
    *(undefined8 *)((long)plVar12 + 0x37) = 0;
    if (local_78 != (long *)0x0) {
                    /* try { // try from 011b4710 to 011b4713 has its CatchHandler @ 011b4b1c */
      lVar13 = (**(code **)(*local_78 + 0x10))();
      plVar12[8] = lVar13;
    }
    plVar14 = *(long **)(param_1 + 0xa0);
    *(long **)(param_1 + 0xa0) = plVar12;
    plVar12[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_record.cpp";
    plVar12[2] = 0x1ce0000003b;
    if ((plVar14 != plVar12) && (plVar14 != (long *)0x0)) {
      (**(code **)(*plVar14 + 8))();
    }
  }
  return;
}

