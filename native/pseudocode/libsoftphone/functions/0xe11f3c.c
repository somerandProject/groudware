// rea decompile_all
// name: FUN_00e11f3c
// address: 0xe11f3c
// body: available
// range: 0xe11f3c-0xe122ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e11f3c(long param_1,long param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  void *__s1;
  undefined8 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  char *local_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined1 auStack_b8 [8];
  char *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [32];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  undefined4 local_68;
  
  uVar6 = *(uint *)(param_1 + 0x914);
  iVar7 = (*(int *)(param_1 + 0x910) - uVar6) + 0x80;
  iVar13 = (int)uVar6 % 0x80;
  iVar3 = 0x80 - iVar13;
  if (iVar7 <= 0x80 - iVar13) {
    iVar3 = iVar7;
  }
  uVar11 = uVar6;
  if ((iVar3 == 0) &&
     (iVar7 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar7, iVar7 == 0x80)) {
    uVar11 = uVar6 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar6 = uVar6 - 1;
    if (-1 < (int)uVar11) {
      uVar6 = uVar11;
    }
    iVar13 = uVar11 - (uVar6 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar13 * 8 + 0x918) = "setCurrentContact";
  *(uint *)(param_1 + 0x914) = uVar11 + 1;
  local_b0 = "Params";
  local_a8 = 6;
  uVar6 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_b0,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar8 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar6 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  uVar6 = *(uint *)(lVar8 + 0x28);
  lVar8 = *(long *)(lVar8 + 0x20);
  if (uVar6 == 0) {
    uVar15 = 0;
LAB_00e12080:
    if ((uint)uVar15 == uVar6) goto LAB_00e12088;
    lVar8 = *(long *)(lVar8 + (long)(int)(uint)uVar15 * 8);
  }
  else {
    uVar15 = 0;
    do {
      __s1 = (void *)**(undefined8 **)(lVar8 + uVar15 * 8);
      iVar3 = *(int *)((long)__s1 + -4);
      bVar5 = iVar3 == 8;
      iVar7 = iVar3;
      if (7 < iVar3) {
        iVar7 = 8;
      }
      if (iVar7 != 0) {
        iVar7 = memcmp(__s1,"pub-gruu",(long)iVar7);
        bVar5 = false;
        if (iVar7 == 0) {
          bVar5 = iVar3 == 8;
        }
      }
      if (bVar5) goto LAB_00e12080;
      uVar15 = uVar15 + 1;
    } while (uVar6 != uVar15);
LAB_00e12088:
    lVar8 = 0;
  }
  local_78 = 0;
  local_80 = local_74;
  local_74[0] = 0;
                    /* try { // try from 00e120a8 to 00e120af has its CatchHandler @ 00e12300 */
  FUN_0122c3b8(&local_b0);
  if (lVar8 != 0) {
                    /* try { // try from 00e120b4 to 00e120bb has its CatchHandler @ 00e122fc */
    FUN_0110d114(auStack_b8);
    local_c0 = 7;
    puVar12 = *(undefined4 **)(lVar8 + 8);
    local_c8 = "Contact";
    local_70 = &DAT_002bc31a;
    if (puVar12 != (undefined4 *)0x0) {
      local_70 = puVar12;
    }
    local_68 = puVar12[-1];
                    /* try { // try from 00e120f0 to 00e12187 has its CatchHandler @ 00e12308 */
    puVar9 = (undefined8 *)FUN_0121cc9c(&local_80,&local_70);
    pcVar1 = "";
    if ((char *)*puVar9 != (char *)0x0) {
      pcVar1 = (char *)*puVar9;
    }
    if (1 < *(int *)(puVar9 + 1)) {
      uVar15 = (ulong)(*(int *)(puVar9 + 1) - 1);
      cVar4 = *pcVar1;
      if ((cVar4 == pcVar1[uVar15]) && ((cVar4 == '\'' || (cVar4 == '\"')))) {
        uVar10 = FUN_0121d9a4(puVar9,uVar15,0x7fffffff);
        FUN_0121d9a4(uVar10,0,1);
      }
    }
    uVar10 = FUN_0121dcc0(puVar9,0,0x3c,1);
    uVar10 = FUN_0121d138(uVar10,0x3e,1);
    uVar15 = FUN_01110b58(auStack_b8,&local_b0,&local_c8,uVar10);
    if ((uVar15 & 1) != 0) {
      local_d8 = "Contact";
      local_d0 = 7;
                    /* try { // try from 00e121a0 to 00e121a7 has its CatchHandler @ 00e122f0 */
      puVar9 = (undefined8 *)FUN_0081a9b4(auStack_a0,&local_d8);
      uVar10 = *(undefined8 *)(param_1 + 0x3a8);
      *(undefined8 *)(param_1 + 0x3a8) = *puVar9;
      *puVar9 = uVar10;
      uVar10 = *(undefined8 *)(param_1 + 0x3b0);
      *(undefined8 *)(param_1 + 0x3b0) = puVar9[1];
      puVar9[1] = uVar10;
      uVar10 = *(undefined8 *)(param_1 + 0x3b8);
      *(undefined8 *)(param_1 + 0x3b8) = puVar9[2];
      puVar9[2] = uVar10;
      uVar2 = *(undefined4 *)(param_1 + 0x3c0);
      *(undefined4 *)(param_1 + 0x3c0) = *(undefined4 *)(puVar9 + 3);
      *(undefined4 *)(puVar9 + 3) = uVar2;
      uVar2 = *(undefined4 *)(param_1 + 0x3c4);
      *(undefined4 *)(param_1 + 0x3c4) = *(undefined4 *)((long)puVar9 + 0x1c);
      *(undefined4 *)((long)puVar9 + 0x1c) = uVar2;
      uVar10 = *(undefined8 *)(param_1 + 0x3c8);
      *(undefined8 *)(param_1 + 0x3c8) = puVar9[4];
      puVar9[4] = uVar10;
      uVar2 = *(undefined4 *)(param_1 + 0x3d0);
      *(undefined4 *)(param_1 + 0x3d0) = *(undefined4 *)(puVar9 + 5);
      *(undefined4 *)(puVar9 + 5) = uVar2;
      uVar2 = *(undefined4 *)(param_1 + 0x3d4);
      *(undefined4 *)(param_1 + 0x3d4) = *(undefined4 *)((long)puVar9 + 0x2c);
      *(undefined4 *)((long)puVar9 + 0x2c) = uVar2;
      goto LAB_00e122bc;
    }
  }
  if (*(char *)(param_1 + 0x25c) != '\0') {
                    /* try { // try from 00e12238 to 00e12243 has its CatchHandler @ 00e122f8 */
    FUN_0122c3d4(&local_108,param_2);
    uVar19 = *(undefined8 *)(param_1 + 0x3b0);
    uVar18 = *(undefined8 *)(param_1 + 0x3a8);
    *(undefined8 *)(param_1 + 0x3b0) = uStack_100;
    *(undefined8 *)(param_1 + 0x3a8) = local_108;
    uVar10 = *(undefined8 *)(param_1 + 0x3b8);
    *(undefined8 *)(param_1 + 0x3b8) = local_f8;
    uVar16 = *(undefined8 *)(param_1 + 0x3c0);
    *(undefined8 *)(param_1 + 0x3c0) = local_f0;
    uVar14 = *(undefined8 *)(param_1 + 0x3c8);
    uVar17 = *(undefined8 *)(param_1 + 0x3d0);
    *(undefined8 *)(param_1 + 0x3c8) = local_e8;
    *(undefined8 *)(param_1 + 0x3d0) = local_e0;
    local_108 = uVar18;
    uStack_100 = uVar19;
    local_f8 = uVar10;
    local_f0 = uVar16;
    local_e8 = uVar14;
    local_e0 = uVar17;
    FUN_0122c6f4(&local_108);
    local_118 = "Params";
    local_110 = 6;
                    /* try { // try from 00e122b0 to 00e122bb has its CatchHandler @ 00e122f4 */
    FUN_0122b744(param_1 + 0x3b8,&local_118);
  }
LAB_00e122bc:
  FUN_0122c6f4(&local_b0);
  FUN_0121c4d4(&local_80);
  return param_1;
}

