// rea decompile_all
// name: FUN_00ccbcf8
// address: 0xccbcf8
// body: available
// range: 0xccbcf8-0xccc2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ccbcf8(undefined4 *param_1,long *param_2)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  char **ppcVar9;
  uint uVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  char *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  int local_f8;
  char *local_f0;
  undefined4 local_e8;
  byte *local_e0;
  long *local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined **local_90;
  undefined4 *local_88;
  code *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  byte *local_60;
  int local_58;
  int local_38 [2];
  
  ppcVar9 = &local_130;
  param_1[0x8a] = 0;
  **(undefined1 **)(param_1 + 0x88) = 0;
  local_38[0] = 0;
  puVar12 = *(undefined4 **)(*param_2 + 0x80);
  local_98 = *(undefined4 *)(*param_2 + 0x88);
  local_a0 = &DAT_002bc31a;
  if (puVar12 != (undefined4 *)0x0) {
    local_a0 = puVar12;
  }
  FUN_00cc4b98(local_38,&local_a0);
  if (local_38[0] != 0x191) {
    if (local_38[0] == 200) {
      plVar8 = (long *)(param_1 + 0x78);
      FUN_00cd0b4c(plVar8,param_1[0x7a]);
      local_a8 = 8;
      local_b0 = "Use-Path";
      uVar7 = FUN_00cca6e4(*param_2 + 0x70,&local_b0,plVar8);
      if ((uVar7 & 1) != 0) {
        local_c8 = 7;
        local_d0 = "Expires";
        iVar5 = FUN_00cce234(*param_2 + 0x70,&local_d0,&DAT_002d6030);
        iVar4 = param_1[0x7d];
        iVar6 = param_1[0x7c];
        if (iVar5 <= (int)param_1[0x7c]) {
          iVar6 = iVar5;
        }
        if (iVar6 < 0x3d) {
          iVar6 = 0x3c;
        }
        param_1[0x7c] = iVar6;
        iVar6 = (int)((long)iVar4 + 1);
        param_1[0x7d] = iVar6;
        if (iVar6 != *(int *)(*(long *)(param_1 + 0x30) + 0x30)) {
          FUN_00ccd630(plVar8,*(long *)(*(long *)(param_1 + 0x30) + 0x28) + ((long)iVar4 + 1) * 0x38
                      );
          FUN_00ccd7c4(param_1);
          return;
        }
        param_1[0x8a] = 0;
        **(undefined1 **)(param_1 + 0x88) = 0;
        local_90 = *(undefined ***)(param_1 + 0x78);
        local_88 = (undefined4 *)CONCAT44(local_88._4_4_,param_1[0x7a]);
        FUN_00cd1588(param_1 + 0x74,&local_90);
        uVar7 = (ulong)(uint)param_1[0x7a];
        if (1 < (int)param_1[0x7a]) {
          lVar14 = *plVar8;
          lVar15 = 0;
          lVar11 = lVar14 + uVar7 * 0x88;
          lVar16 = uVar7 - 2;
          do {
            lVar11 = lVar11 + -0x88;
            FUN_00cd297c(lVar14,lVar11);
            lVar15 = lVar15 + 1;
            lVar14 = lVar14 + 0x88;
            bVar1 = lVar15 < lVar16;
            lVar16 = lVar16 + -1;
          } while (bVar1);
          uVar7 = (ulong)(uint)param_1[0x7a];
        }
        if ((int)uVar7 == param_1[0x7b]) {
          FUN_00cd5dcc(plVar8,uVar7,0,param_1 + 0x4a,1);
          iVar6 = param_1[0x7a];
        }
        else {
          FUN_00cd1e4c(*(long *)(param_1 + 0x78) + (long)(int)uVar7 * 0x88,param_1 + 0x4a);
          iVar6 = param_1[0x7a] + 1;
          param_1[0x7a] = iVar6;
        }
        uVar17 = *(undefined8 *)(param_1 + 0x6e);
        param_1[0x6e] = iVar6;
        uStack_6c = 0;
        uVar13 = *(undefined8 *)(param_1 + 0x78);
        *(undefined8 *)(param_1 + 0x7a) = uVar17;
        param_1[0x6f] = param_1[0x7b];
        *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x6c);
        iVar6 = param_1[0x7c];
        *(undefined8 *)(param_1 + 0x6c) = uVar13;
        local_90 = &PTR_LAB_013e3fd8;
        local_68 = &local_90;
        uStack_70 = 0;
        local_80 = FUN_00ccd5a8;
        uStack_78 = 0;
        local_88 = param_1;
                    /* try { // try from 00ccc174 to 00ccc17b has its CatchHandler @ 00ccc308 */
        plVar8 = operator_new(0x48);
        *plVar8 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar8 + 1);
        plVar8[8] = 0;
        *plVar8 = (long)&PTR_LAB_013ccaa8;
        plVar8[4] = 0;
        plVar8[3] = 0;
        plVar8[6] = 0;
        plVar8[5] = 0;
        *(undefined8 *)((long)plVar8 + 0x37) = 0;
        if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00ccc1c8 to 00ccc1cb has its CatchHandler @ 00ccc2cc */
          lVar15 = (*(code *)(*local_68)[2])();
          plVar8[8] = lVar15;
        }
        plVar8[1] = (long)"/builds/master/acrobits/siplib/src/Msrp_Core.cpp";
        plVar8[2] = 0xa8000000030;
                    /* try { // try from 00ccc1f8 to 00ccc1ff has its CatchHandler @ 00ccc2dc */
        local_d8 = plVar8;
        FUN_0109ed60(param_1 + 0x80,&local_d8,iVar6 * 1000 + -30000);
        if (local_d8 != (long *)0x0) {
          (**(code **)(*local_d8 + 8))();
        }
        local_d8 = (long *)0xffffffffffffffff;
        if (param_1[0x37] == 0) {
          FUN_00ccc8cc(param_1,1);
          return;
        }
        iVar6 = param_1[0x6e];
        if (iVar6 == param_1[0x7a]) {
          lVar15 = (long)iVar6 + 1;
          lVar11 = (long)iVar6 * 0x88 + -0x88;
          lVar14 = *(long *)(param_1 + 0x6c) + lVar11;
          lVar11 = *(long *)(param_1 + 0x78) + lVar11;
          do {
            lVar15 = lVar15 + -1;
            if (lVar15 == 0) {
              return;
            }
            uVar7 = FUN_00cc3d98(lVar14,lVar11);
            lVar14 = lVar14 + -0x88;
            lVar11 = lVar11 + -0x88;
          } while ((uVar7 & 1) != 0);
        }
        FUN_0109f05c(param_1 + 0x3e);
        return;
      }
      ppcVar9 = &local_c0;
      local_b8 = 0x18;
      local_c0 = "Missing Use-Path header.";
    }
    else {
      local_128 = 0x19;
      local_130 = "Unexpected response code.";
    }
    FUN_00cccb20(param_1,2,ppcVar9);
    return;
  }
  local_e8 = 0x10;
  local_f0 = "WWW-Authenticate";
  FUN_00a8b678(&local_e0,*param_2 + 0x70,&local_f0);
  local_60 = (byte *)&DAT_002bc31a;
  if (local_e0 != (byte *)0x0) {
    local_60 = local_e0;
  }
  local_58 = *(int *)(local_e0 + -4);
  local_90 = &PTR_LAB_013f4038;
                    /* try { // try from 00ccbf08 to 00ccbf13 has its CatchHandler @ 00ccc31c */
  FUN_0121c414(&local_88,&local_60);
  if (*(int *)(local_e0 + -4) != 0) {
    iVar6 = FUN_013a0a00(0xffffffff,local_e0 + -8);
    if (iVar6 == 1) {
      operator_delete__(local_e0 + -8);
    }
  }
  if ((int)local_80 == 0) {
    local_108 = 0x20;
    local_110 = "Missing WWW-Authenticate header.";
  }
  else {
    local_f8 = (int)local_80;
    local_100 = &DAT_002bc31a;
    if (local_88 != (undefined4 *)0x0) {
      local_100 = local_88;
    }
                    /* try { // try from 00ccbf5c to 00ccbf67 has its CatchHandler @ 00ccc318 */
    FUN_010f0020(&local_60,&local_100);
    pbVar2 = (byte *)&DAT_002bc31a;
    if (local_60 != (byte *)0x0) {
      pbVar2 = local_60;
    }
    if (local_58 == 6) {
      bVar3 = pbVar2[5];
      uVar10 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar10 = (uint)bVar3;
      }
      if (uVar10 != 0x74) goto LAB_00ccc068;
      bVar3 = pbVar2[4];
      uVar10 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar10 = (uint)bVar3;
      }
      if (uVar10 != 0x73) goto LAB_00ccc068;
      bVar3 = pbVar2[3];
      uVar10 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar10 = (uint)bVar3;
      }
      if (uVar10 != 0x65) goto LAB_00ccc068;
      bVar3 = pbVar2[2];
      uVar10 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar10 = (uint)bVar3;
      }
      if (uVar10 != 0x67) goto LAB_00ccc068;
      bVar3 = pbVar2[1];
      uVar10 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar10 = (uint)bVar3;
      }
      if (uVar10 != 0x69) goto LAB_00ccc068;
      bVar3 = *pbVar2;
      uVar10 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar10 = (uint)bVar3;
      }
      FUN_0121c4d4(&local_60);
      if (uVar10 == 100) {
                    /* try { // try from 00ccc034 to 00ccc047 has its CatchHandler @ 00ccc354 */
        uVar7 = FUN_010f1d24(*(undefined8 *)(param_1 + 0x7e),&local_90);
        if ((uVar7 & 1) == 0) {
          local_120 = &DAT_002bc31a;
          local_118 = 0;
                    /* try { // try from 00ccc2b4 to 00ccc2c3 has its CatchHandler @ 00ccc2c8 */
          FUN_00cccb20(param_1,1,&local_120);
        }
        else {
          FUN_00ccd7c4(param_1);
        }
        goto LAB_00ccc0cc;
      }
    }
    else {
LAB_00ccc068:
      FUN_0121c4d4(&local_60);
    }
    local_108 = 0x22;
    local_110 = "Unsupported authentication method.";
  }
                    /* try { // try from 00ccc0bc to 00ccc0cb has its CatchHandler @ 00ccc354 */
  FUN_00cccb20(param_1,2,&local_110);
LAB_00ccc0cc:
  local_90 = &PTR_LAB_013f4038;
  FUN_0121c4d4(&local_88);
  return;
}

