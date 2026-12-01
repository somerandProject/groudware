// rea decompile_all
// name: FUN_00ec61a8
// address: 0xec61a8
// body: available
// range: 0xec61a8-0xec6b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec6afc) */
/* WARNING: Removing unreachable block (ram,0x00ec6b14) */
/* WARNING: Removing unreachable block (ram,0x00ec6a1c) */
/* WARNING: Removing unreachable block (ram,0x00ec6a38) */
/* WARNING: Removing unreachable block (ram,0x00ec6a44) */
/* WARNING: Removing unreachable block (ram,0x00ec64b0) */
/* WARNING: Removing unreachable block (ram,0x00ec64c8) */
/* WARNING: Removing unreachable block (ram,0x00ec67fc) */
/* WARNING: Removing unreachable block (ram,0x00ec6814) */
/* WARNING: Removing unreachable block (ram,0x00ec679c) */
/* WARNING: Removing unreachable block (ram,0x00ec67b8) */
/* WARNING: Removing unreachable block (ram,0x00ec67c4) */
/* WARNING: Removing unreachable block (ram,0x00ec6300) */
/* WARNING: Removing unreachable block (ram,0x00ec6318) */
/* WARNING: Removing unreachable block (ram,0x00ec67cc) */
/* WARNING: Removing unreachable block (ram,0x00ec67e8) */
/* WARNING: Removing unreachable block (ram,0x00ec67f4) */
/* WARNING: Removing unreachable block (ram,0x00ec6480) */
/* WARNING: Removing unreachable block (ram,0x00ec649c) */
/* WARNING: Removing unreachable block (ram,0x00ec64a8) */
/* WARNING: Removing unreachable block (ram,0x00ec69ec) */
/* WARNING: Removing unreachable block (ram,0x00ec6a08) */
/* WARNING: Removing unreachable block (ram,0x00ec6a14) */
/* WARNING: Removing unreachable block (ram,0x00ec6a4c) */
/* WARNING: Removing unreachable block (ram,0x00ec6a64) */
/* WARNING: Removing unreachable block (ram,0x00ec6b30) */
/* WARNING: Removing unreachable block (ram,0x00ec6b48) */

bool FUN_00ec61a8(long *param_1,long param_2,long param_3,undefined4 param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  void *pvVar12;
  char *pcVar13;
  long lVar14;
  undefined *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  int local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined6 local_cc;
  undefined2 uStack_c6;
  undefined6 uStack_c4;
  undefined *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  char *local_78;
  int local_70;
  
  plVar1 = (long *)(param_2 + 0x80);
  if (*(int *)(param_3 + 0x68) != 0) {
    plVar1 = *(long **)(param_3 + 0x60);
  }
  lVar14 = *plVar1;
  if (lVar14 != 0) {
    local_d8 = 0x2c7913;
    uStack_d4 = 0;
    local_d0 = 5;
    FUN_0121c414(&local_78,&local_d8);
    puVar6 = (undefined4 *)*param_1;
    local_88 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      local_88 = puVar6;
    }
    local_80 = puVar6[-1];
                    /* try { // try from 00ec6230 to 00ec623f has its CatchHandler @ 00ec6dac */
    FUN_0121d03c(&local_78,&local_88);
    lVar4 = FUN_0121b69c();
    lVar7 = *param_1;
    *param_1 = lVar4;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar12 = (void *)(lVar7 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    FUN_0121c4d4(&local_78);
    local_d0 = 0x24;
    local_d8 = 0x28c254;
    uStack_d4 = 0;
    uVar5 = FUN_0121b4a8(&local_d8);
    local_d8 = 0x28c2cc;
    uStack_d4 = 0;
    local_d0 = 10;
                    /* try { // try from 00ec62b0 to 00ec62bb has its CatchHandler @ 00ec6d78 */
    lVar4 = FUN_008ad5b4(param_1 + 4,&local_d8);
    lVar7 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar5;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar12 = (void *)(lVar7 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    param_1 = param_1 + 2;
    local_a0 = 9;
    local_98 = "rudp:candidate";
    local_90 = 0xe;
    local_a8 = "component";
    local_b8 = &DAT_002aa829;
    local_b0 = 1;
    lVar4 = FUN_0122baa0(param_1,&local_98,&local_a8,&local_b8);
    if (lVar4 == 0) {
      local_d8 = 0x2af038;
      uStack_d4 = 0;
      local_d0 = 0xe;
      local_78 = (char *)FUN_0121b4a8(&local_d8);
                    /* try { // try from 00ec65e8 to 00ec65f3 has its CatchHandler @ 00ec6c9c */
      lVar4 = FUN_0122afdc(param_1,&local_78);
      if (*(int *)(local_78 + -4) != 0) {
        pcVar11 = local_78 + -8;
        iVar3 = FUN_013a0a00(0xffffffff,pcVar11);
        if (iVar3 == 1) {
          operator_delete__(pcVar11);
        }
      }
      lVar7 = lVar4 + 0x20;
      local_d8 = 0x2aa829;
      uStack_d4 = 0;
      local_d0 = 1;
      uVar5 = FUN_0121b4a8(&local_d8);
      local_d8 = 0x28bd7a;
      uStack_d4 = 0;
      local_d0 = 9;
                    /* try { // try from 00ec6658 to 00ec6663 has its CatchHandler @ 00ec6c8c */
      lVar9 = FUN_008ad5b4(lVar7,&local_d8);
      lVar10 = *(long *)(lVar9 + 8);
      *(undefined8 *)(lVar9 + 8) = uVar5;
      if (*(int *)(lVar10 + -4) != 0) {
        pvVar12 = (void *)(lVar10 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar3 == 1) {
          operator_delete__(pvVar12);
        }
      }
      local_cc = 0;
      uStack_d4 = 0;
      local_d0 = 0;
      uStack_c6 = 0;
      uStack_c4 = 0;
      local_d8 = 1;
                    /* try { // try from 00ec66ac to 00ec66b7 has its CatchHandler @ 00ec6c6c */
      FUN_0104f834(&local_d8,param_4);
      local_78 = (char *)((ulong)&local_d8 | 4);
      local_70 = local_d8 + -1;
                    /* try { // try from 00ec66cc to 00ec66d3 has its CatchHandler @ 00ec6c68 */
      uVar5 = FUN_0121b4a8(&local_78);
      local_78 = "generation";
      local_70 = 10;
                    /* try { // try from 00ec66ec to 00ec66f7 has its CatchHandler @ 00ec6c38 */
      lVar9 = FUN_008ad5b4(lVar7,&local_78);
      lVar10 = *(long *)(lVar9 + 8);
      *(undefined8 *)(lVar9 + 8) = uVar5;
      if (*(int *)(lVar10 + -4) != 0) {
        pvVar12 = (void *)(lVar10 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar3 == 1) {
          operator_delete__(pvVar12);
        }
      }
      local_78 = "1";
      local_70 = 1;
                    /* try { // try from 00ec6734 to 00ec673b has its CatchHandler @ 00ec6c2c */
      uVar5 = FUN_0121b4a8(&local_78);
      local_78 = "id";
      local_70 = 2;
                    /* try { // try from 00ec6754 to 00ec675f has its CatchHandler @ 00ec6be8 */
      lVar7 = FUN_008ad5b4(lVar7,&local_78);
      lVar9 = *(long *)(lVar7 + 8);
      *(undefined8 *)(lVar7 + 8) = uVar5;
      if (*(int *)(lVar9 + -4) != 0) {
        pvVar12 = (void *)(lVar9 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar3 == 1) {
          operator_delete__(pvVar12);
        }
      }
    }
    pcVar13 = "";
    pcVar8 = *(char **)(lVar14 + 0x20);
    local_d0 = *(undefined4 *)(lVar14 + 0x28);
    pcVar11 = pcVar13;
    if (pcVar8 != (char *)0x0) {
      pcVar11 = pcVar8;
    }
    local_d8 = (int)pcVar11;
    uStack_d4 = (undefined4)((ulong)pcVar11 >> 0x20);
    uVar5 = FUN_0121b4a8(&local_d8);
    local_d8 = 0x2ac05c;
    uStack_d4 = 0;
    local_d0 = 2;
                    /* try { // try from 00ec63c0 to 00ec63cb has its CatchHandler @ 00ec6d68 */
    lVar7 = FUN_008ad5b4(lVar4 + 0x20,&local_d8);
    lVar9 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar5;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar12 = (void *)(lVar9 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    pcVar8 = *(char **)(param_3 + 0x10);
    local_d0 = *(undefined4 *)(param_3 + 0x18);
    pcVar11 = pcVar13;
    if (pcVar8 != (char *)0x0) {
      pcVar11 = pcVar8;
    }
    local_d8 = (int)pcVar11;
    uStack_d4 = (undefined4)((ulong)pcVar11 >> 0x20);
                    /* try { // try from 00ec641c to 00ec6423 has its CatchHandler @ 00ec6d5c */
    uVar5 = FUN_0121b4a8(&local_d8);
    local_d8 = 0x277c5c;
    uStack_d4 = 0;
    local_d0 = 4;
                    /* try { // try from 00ec643c to 00ec6447 has its CatchHandler @ 00ec6d1c */
    lVar4 = FUN_008ad5b4(lVar4 + 0x20,&local_d8);
    lVar7 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar5;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar12 = (void *)(lVar7 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    local_f8 = "component";
    local_e8 = "rudp:candidate";
    local_e0 = 0xe;
    local_f0 = 9;
    local_108 = &DAT_0029eded;
    local_100 = 1;
    lVar4 = FUN_0122baa0(param_1,&local_e8,&local_f8,&local_108);
    if (lVar4 == 0) {
      local_d8 = 0x2af038;
      uStack_d4 = 0;
      local_d0 = 0xe;
      local_78 = (char *)FUN_0121b4a8(&local_d8);
                    /* try { // try from 00ec6838 to 00ec6843 has its CatchHandler @ 00ec6be4 */
      lVar4 = FUN_0122afdc(param_1,&local_78);
      if (*(int *)(local_78 + -4) != 0) {
        pcVar11 = local_78 + -8;
        iVar3 = FUN_013a0a00(0xffffffff,pcVar11);
        if (iVar3 == 1) {
          operator_delete__(pcVar11);
        }
      }
      lVar7 = lVar4 + 0x20;
      local_d8 = 0x29eded;
      uStack_d4 = 0;
      local_d0 = 1;
      uVar5 = FUN_0121b4a8(&local_d8);
      local_d8 = 0x28bd7a;
      uStack_d4 = 0;
      local_d0 = 9;
                    /* try { // try from 00ec68a4 to 00ec68af has its CatchHandler @ 00ec6be0 */
      lVar9 = FUN_008ad5b4(lVar7,&local_d8);
      lVar10 = *(long *)(lVar9 + 8);
      *(undefined8 *)(lVar9 + 8) = uVar5;
      if (*(int *)(lVar10 + -4) != 0) {
        pvVar12 = (void *)(lVar10 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar3 == 1) {
          operator_delete__(pvVar12);
        }
      }
      local_cc = 0;
      uStack_d4 = 0;
      local_d0 = 0;
      uStack_c6 = 0;
      uStack_c4 = 0;
      local_d8 = 1;
                    /* try { // try from 00ec68f8 to 00ec6903 has its CatchHandler @ 00ec6bdc */
      FUN_0104f834(&local_d8,param_4);
      local_78 = (char *)((ulong)&local_d8 | 4);
      local_70 = local_d8 + -1;
                    /* try { // try from 00ec6918 to 00ec691f has its CatchHandler @ 00ec6bd8 */
      uVar5 = FUN_0121b4a8(&local_78);
      local_78 = "generation";
      local_70 = 10;
                    /* try { // try from 00ec6938 to 00ec6943 has its CatchHandler @ 00ec6bc4 */
      lVar9 = FUN_008ad5b4(lVar7,&local_78);
      lVar10 = *(long *)(lVar9 + 8);
      *(undefined8 *)(lVar9 + 8) = uVar5;
      if (*(int *)(lVar10 + -4) != 0) {
        pvVar12 = (void *)(lVar10 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar3 == 1) {
          operator_delete__(pvVar12);
        }
      }
      local_78 = "2";
      local_70 = 1;
                    /* try { // try from 00ec6980 to 00ec6987 has its CatchHandler @ 00ec6bb0 */
      uVar5 = FUN_0121b4a8(&local_78);
      local_78 = "id";
      local_70 = 2;
                    /* try { // try from 00ec69a0 to 00ec69b3 has its CatchHandler @ 00ec6b7c */
      lVar7 = FUN_008ad5b4(lVar7,&local_78);
      lVar9 = *(long *)(lVar7 + 8);
      *(undefined8 *)(lVar7 + 8) = uVar5;
      if (*(int *)(lVar9 + -4) != 0) {
        pvVar12 = (void *)(lVar9 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar3 == 1) {
          operator_delete__(pvVar12);
        }
      }
    }
    puVar2 = (undefined8 *)(lVar14 + 0x20);
    if (*(long *)(param_3 + 0x280) != 0) {
      puVar2 = (undefined8 *)(*(long *)(param_3 + 0x280) + 0x20);
    }
    local_d0 = *(undefined4 *)(puVar2 + 1);
    pcVar11 = pcVar13;
    if ((char *)*puVar2 != (char *)0x0) {
      pcVar11 = (char *)*puVar2;
    }
    local_d8 = (int)pcVar11;
    uStack_d4 = (undefined4)((ulong)pcVar11 >> 0x20);
    uVar5 = FUN_0121b4a8(&local_d8);
    local_d8 = 0x2ac05c;
    uStack_d4 = 0;
    local_d0 = 2;
                    /* try { // try from 00ec6570 to 00ec657b has its CatchHandler @ 00ec6d08 */
    lVar7 = FUN_008ad5b4(lVar4 + 0x20,&local_d8);
    lVar9 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar5;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar12 = (void *)(lVar9 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    if (*(int *)(param_3 + 0x278) == 0) {
                    /* try { // try from 00ec6a74 to 00ec6a7f has its CatchHandler @ 00ec6cf4 */
      FUN_00ec6dc0(&local_78,(undefined8 *)(param_3 + 0x10));
    }
    else {
                    /* try { // try from 00ec65c0 to 00ec65cf has its CatchHandler @ 00ec6cf4 */
      FUN_0121c350(&local_78,param_3 + 0x270,0,0x7fffffff);
    }
    if (local_78 != (char *)0x0) {
      pcVar13 = local_78;
    }
    local_d0 = local_70;
    local_d8 = (int)pcVar13;
    uStack_d4 = (undefined4)((ulong)pcVar13 >> 0x20);
                    /* try { // try from 00ec6a98 to 00ec6a9f has its CatchHandler @ 00ec6ce4 */
    uVar5 = FUN_0121b4a8(&local_d8);
    local_d8 = 0x277c5c;
    uStack_d4 = 0;
    local_d0 = 4;
                    /* try { // try from 00ec6ab8 to 00ec6ac3 has its CatchHandler @ 00ec6cb4 */
    lVar4 = FUN_008ad5b4(lVar4 + 0x20,&local_d8);
    lVar7 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar5;
    if (*(int *)(lVar7 + -4) != 0) {
      pvVar12 = (void *)(lVar7 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar3 == 1) {
        operator_delete__(pvVar12);
      }
    }
    FUN_0121c4d4(&local_78);
  }
  return lVar14 != 0;
}

