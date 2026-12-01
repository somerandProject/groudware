// rea decompile_all
// name: FUN_00a139f0
// address: 0xa139f0
// body: available
// range: 0xa139f0-0xa13e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a139f0(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  uint uVar11;
  void *pvVar12;
  byte *pbVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined **local_c0;
  long lStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined3 uStack_9c;
  undefined ***local_98;
  undefined8 *local_90;
  undefined1 auStack_88 [16];
  undefined8 *local_78;
  byte *local_70;
  uint local_68;
  
  lVar7 = *(long *)(*(long *)(param_1 + 0x38) + 0x130);
  (**(code **)(*(long *)(lVar7 + 0xf48) + 0x18))(&local_70,lVar7 + 0xf48);
  uVar8 = local_68;
  if (1 < (int)local_68) {
    uVar8 = 2;
  }
  uVar9 = (ulong)uVar8;
  if (uVar8 == 0) {
LAB_00a13abc:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_68) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_68 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') goto LAB_00a13ae4;
  }
  else {
    pbVar10 = local_70;
    pbVar13 = &DAT_00278081;
    do {
      uVar9 = uVar9 - 1;
      bVar4 = *pbVar10;
      bVar5 = *pbVar13;
      uVar8 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar8 = (uint)bVar4;
      }
      uVar11 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar11 = (uint)bVar5;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar11 <= uVar8) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar8 != uVar11) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar10 = pbVar10 + 1, pbVar13 = pbVar13 + 1, uVar9 != 0));
    if (*pcVar2 == '\0') goto LAB_00a13abc;
  }
  if ((local_68 != 1) || (*local_70 != 0x31)) {
    pvVar12 = *(void **)(param_1 + 0xb88);
    *(undefined8 *)(param_1 + 0xb88) = 0;
    if (pvVar12 == (void *)0x0) {
      return;
    }
    FUN_00e4b13c(pvVar12);
    operator_delete(pvVar12);
    return;
  }
LAB_00a13ae4:
  lVar7 = *(long *)(param_1 + 0x308);
  if (*(char *)(lVar7 + 0x260) != '\0') {
    puVar6 = operator_new(0x110);
    *(undefined1 *)((long)puVar6 + 0xc) = 0;
    *puVar6 = (undefined1 *)((long)puVar6 + 0xc);
    *(undefined1 *)((long)puVar6 + 0x2c) = 0;
    puVar16 = puVar6 + 4;
    *puVar16 = (undefined1 *)((long)puVar6 + 0x2c);
    *(undefined1 *)((long)puVar6 + 0x4c) = 0;
    puVar15 = puVar6 + 8;
    *puVar15 = (undefined1 *)((long)puVar6 + 0x4c);
    *(undefined1 *)((long)puVar6 + 0x5c) = 0;
    puVar6[10] = (undefined1 *)((long)puVar6 + 0x5c);
    *(undefined1 *)((long)puVar6 + 0x1c) = 0;
    *(undefined1 *)((long)puVar6 + 0x8c) = 0;
    puVar6[0x10] = (undefined1 *)((long)puVar6 + 0x8c);
    puVar17 = puVar6 + 2;
    *puVar17 = (undefined1 *)((long)puVar6 + 0x1c);
    *(undefined1 *)((long)puVar6 + 0xbc) = 0;
    puVar6[0x16] = (undefined1 *)((long)puVar6 + 0xbc);
    *(undefined4 *)(puVar6 + 1) = 0;
    *(undefined4 *)(puVar6 + 3) = 0;
    *(undefined1 *)((long)puVar6 + 0xcc) = 0;
    puVar6[0x18] = (undefined1 *)((long)puVar6 + 0xcc);
    *(undefined4 *)(puVar6 + 5) = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    *(undefined4 *)(puVar6 + 9) = 0;
    *(undefined1 *)((long)puVar6 + 0x7c) = 0;
    *(undefined4 *)(puVar6 + 0xb) = 0;
    puVar6[0xc] = 0;
    puVar6[0xd] = 0;
    *(undefined1 *)((long)puVar6 + 0x9c) = 0;
    puVar6[0xe] = (undefined1 *)((long)puVar6 + 0x7c);
    *(undefined4 *)(puVar6 + 0xf) = 0;
    *(undefined4 *)(puVar6 + 0x11) = 0;
    puVar6[0x12] = (undefined1 *)((long)puVar6 + 0x9c);
    *(undefined4 *)(puVar6 + 0x13) = 0;
    puVar6[0x14] = 0;
    puVar6[0x15] = 0;
    *(undefined4 *)(puVar6 + 0x17) = 0;
    *(undefined4 *)(puVar6 + 0x19) = 0;
    plVar14 = puVar6 + 0x1c;
    puVar6[0x1d] = 0;
    *plVar14 = 0;
    puVar6[0x1b] = 0;
    puVar6[0x1a] = 0;
    *plVar14 = (long)puVar6 + 0xec;
    puVar6[0x1f] = 0;
    puVar6[0x1e] = 0;
    puVar6[0x21] = 0;
    puVar6[0x20] = 0;
    local_78 = puVar6;
                    /* try { // try from 00a13bf0 to 00a13cc3 has its CatchHandler @ 00a13ea0 */
    FUN_0121cbc8(puVar17,lVar7 + 0x68,0,0x7fffffff);
    FUN_0121cbc8(puVar16,*(long *)(param_1 + 0x308) + 0x88,0,0x7fffffff);
    FUN_010a5300(*(long *)(param_1 + 0x308) + 0xa8,puVar15);
    FUN_0121cbc8(puVar6 + 0xe,puVar6,0,0x7fffffff);
    FUN_0121cbc8(puVar6 + 0x10,puVar17,0,0x7fffffff);
    FUN_0121cbc8(puVar6 + 0x12,puVar16,0,0x7fffffff);
    local_70 = (byte *)puVar6[6];
    local_68 = *(uint *)(puVar6 + 7);
    FUN_00931744(puVar6 + 0x14,&local_70);
    FUN_0121cbc8(puVar6 + 0x16,puVar15,0,0x7fffffff);
    FUN_0121cbc8(puVar6 + 0x18,puVar6 + 10,0,0x7fffffff);
    local_70 = (byte *)puVar6[0xc];
    local_68 = *(uint *)(puVar6 + 0xd);
    FUN_00931744(puVar6 + 0x1a,&local_70);
    local_68 = 0xf;
    local_70 = (byte *)0x2c0519;
                    /* try { // try from 00a13cd8 to 00a13ce3 has its CatchHandler @ 00a13e9c */
    FUN_0121cc9c(plVar14,&local_70);
    local_68 = 0x22;
    local_70 = (byte *)0x2c985d;
                    /* try { // try from 00a13cf8 to 00a13d03 has its CatchHandler @ 00a13e98 */
    FUN_0121c414(auStack_88,&local_70);
    iVar3 = *(int *)(puVar6 + 0x1f);
    if (iVar3 == *(int *)((long)puVar6 + 0xfc)) {
                    /* try { // try from 00a13d18 to 00a13d23 has its CatchHandler @ 00a13e6c */
      FUN_006a80f4(puVar6 + 0x1e,(long)iVar3,0,auStack_88);
    }
    else {
      puVar15 = (undefined8 *)(puVar6[0x1e] + (long)iVar3 * 0x10);
      *(undefined4 *)(puVar15 + 1) = 0;
      *(undefined1 *)((long)puVar15 + 0xc) = 0;
      *puVar15 = (undefined1 *)((long)puVar15 + 0xc);
      FUN_0121c688(puVar15,auStack_88);
      *(int *)(puVar6 + 0x1f) = *(int *)(puVar6 + 0x1f) + 1;
      puVar6 = local_78;
    }
    FUN_0121c4d4(auStack_88);
    local_78 = (undefined8 *)0x0;
    local_c0 = &PTR_LAB_013d2508;
    local_98 = &local_c0;
    local_a0 = 0;
    uStack_9c = 0;
    local_b0 = &LAB_00a13eb4;
    uStack_a8 = 0;
                    /* try { // try from 00a13db4 to 00a13dc3 has its CatchHandler @ 00a13e80 */
    lStack_b8 = param_1;
    local_90 = puVar6;
    FUN_00e8172c(&local_70,*(undefined8 *)(param_1 + 0xae0),&local_90,&local_c0);
    pbVar10 = local_70;
    local_70 = (byte *)0x0;
    pbVar13 = *(byte **)(param_1 + 0xb88);
    *(byte **)(param_1 + 0xb88) = pbVar10;
    if ((pbVar13 != pbVar10) && (pbVar13 != (byte *)0x0)) {
      FUN_00e4b13c(pbVar13);
      operator_delete(pbVar13);
      pbVar10 = local_70;
      if (local_70 != (byte *)0x0) {
        FUN_00e4b13c(local_70);
        operator_delete(pbVar10);
      }
    }
    local_70 = (byte *)0xffffffffffffffff;
    if (local_98 != (undefined ***)0x0) {
                    /* try { // try from 00a13e20 to 00a13e27 has its CatchHandler @ 00a13e7c */
      (*(code *)(*local_98)[3])(local_98,&local_c0);
      local_98 = (undefined ***)0x0;
    }
    puVar6 = local_90;
    if (local_90 != (undefined8 *)0x0) {
      FUN_00a250e0(local_90);
      operator_delete(puVar6);
    }
  }
  return;
}

