// rea decompile_all
// name: FUN_011857d8
// address: 0x11857d8
// body: available
// range: 0x11857d8-0x1185bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011857d8(long *param_1)

{
  undefined8 *puVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  int local_98;
  undefined **local_90;
  undefined1 local_88 [8];
  code *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  
  iVar14 = (int)param_1[0x18];
  iVar17 = (int)param_1[2];
  iVar12 = *(int *)((long)param_1 + 0x14);
  if (iVar14 == 1) {
    iVar18 = iVar12 - iVar17;
  }
  else if (iVar12 == iVar17) {
    iVar18 = 0;
  }
  else {
    uVar16 = *(uint *)(param_1 + 1);
    uVar4 = 0;
    if (uVar16 != 0) {
      uVar4 = (iVar12 - 1U) / uVar16;
    }
    iVar18 = *(int *)(*param_1 + (long)(int)((iVar12 - 1U) - uVar4 * uVar16) * 0x10 + 8);
  }
  puVar2 = (ushort *)(param_1 + 0xc1);
  uVar16 = *(uint *)(param_1 + 0x9b);
  iVar3 = *(int *)((long)param_1 + 0x1ec);
  lVar9 = param_1[0x3d];
  if (*(uint *)((long)param_1 + 0x4dc) != uVar16) {
    do {
      if (*puVar2 != 0xffff) break;
      uVar4 = *(uint *)(param_1 + 0x9a);
      uVar6 = 0;
      if (uVar4 != 0) {
        uVar6 = uVar16 / uVar4;
      }
      iVar17 = uVar16 - uVar6 * uVar4;
      lVar13 = param_1[0x99];
      uVar16 = (uint)*(byte *)(lVar13 + (long)iVar17 * 0x18 + 4);
      if (uVar16 - 0x14 < 4) {
        lVar15 = (long)iVar17;
        switch(uVar16) {
        default:
          FUN_0118cddc(param_1 + 0x3b,lVar13 + lVar15 * 0x18);
          break;
        case 0x15:
          lVar13 = lVar13 + lVar15 * 0x18;
          local_b0 = *(undefined8 *)(lVar13 + 8);
          local_a8 = *(undefined4 *)(lVar13 + 0x10);
          uVar7 = FUN_0119aed8(puVar2,&local_b0);
          if ((uVar7 & 1) == 0) {
            if ((int)param_1[0x18] != 1) {
              *puVar2 = 0x5002;
            }
          }
          else if (((char)*puVar2 == '\x01') && (*puVar2 != 1)) {
            *puVar2 = 0xffff;
          }
          break;
        case 0x17:
          if (((int)param_1[0x18] == 1) || (*(int *)((long)param_1 + 0x14) == (int)param_1[2])) {
            FUN_00d90450(param_1,lVar13 + lVar15 * 0x18 + 8);
          }
          else {
            uVar16 = *(uint *)(param_1 + 1);
            uVar4 = *(int *)((long)param_1 + 0x14) - 1;
            lVar13 = lVar13 + lVar15 * 0x18;
            uVar6 = 0;
            if (uVar16 != 0) {
              uVar6 = uVar4 / uVar16;
            }
            iVar17 = *(int *)(lVar13 + 0x10);
            local_90 = *(undefined ***)(lVar13 + 8);
            puVar1 = (undefined8 *)(*param_1 + (long)(int)(uVar4 - uVar6 * uVar16) * 0x10);
            iVar12 = *(int *)(puVar1 + 1);
            if (*(int *)((long)puVar1 + 0xc) - iVar12 < iVar17) {
              local_88._0_4_ = iVar17;
              FUN_008eb614(puVar1,&local_90);
            }
            else {
              local_98 = iVar12 + iVar17;
              local_a0 = *puVar1;
              *(int *)(puVar1 + 1) = local_98;
              local_88._0_4_ = iVar17;
              FUN_0070e430(&local_a0,&local_90);
            }
          }
          (**(code **)(*(long *)param_1[0x98] + 0x18))();
        }
      }
      uVar16 = (int)param_1[0x9b] + 1;
      *(uint *)(param_1 + 0x9b) = uVar16;
    } while (*(uint *)((long)param_1 + 0x4dc) != uVar16);
    iVar17 = (int)param_1[2];
    iVar12 = *(int *)((long)param_1 + 0x14);
    iVar14 = (int)param_1[0x18];
  }
  if (iVar14 == 1) {
    iVar12 = iVar12 - iVar17;
  }
  else if (iVar12 == iVar17) {
    iVar12 = 0;
  }
  else {
    uVar16 = *(uint *)(param_1 + 1);
    uVar4 = 0;
    if (uVar16 != 0) {
      uVar4 = (iVar12 - 1U) / uVar16;
    }
    iVar12 = *(int *)(*param_1 + (long)(int)((iVar12 - 1U) - uVar4 * uVar16) * 0x10 + 8);
  }
  if (iVar12 != iVar18) {
    FUN_0109f05c(param_1 + 6);
  }
  if (*(int *)((long)param_1 + 0x1ec) - (int)param_1[0x3d] != iVar3 - (int)lVar9) {
    FUN_0109f05c(param_1 + 0x41);
  }
  uVar5 = *puVar2;
  if (uVar5 == 1) {
    local_90 = (undefined **)(local_88 + 4);
    local_88 = (undefined1  [8])0x0;
                    /* try { // try from 01185b48 to 01185b67 has its CatchHandler @ 01185be0 */
    FUN_01183d84(param_1,1,"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp",
                 0x6ab0000003b,&local_90);
  }
  else {
    if (uVar5 == 0xffff) {
      uStack_6c = 0;
      uStack_70 = 0;
      local_90 = &PTR_LAB_013f5b88;
      local_68 = &local_90;
      local_80 = FUN_011857d8;
      uStack_78 = 0;
      local_88 = (undefined1  [8])param_1;
                    /* try { // try from 01185aa8 to 01185aaf has its CatchHandler @ 01185be4 */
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
                    /* try { // try from 01185afc to 01185aff has its CatchHandler @ 01185bd0 */
        lVar9 = (*(code *)(*local_68)[2])();
        plVar8[8] = lVar9;
      }
      plVar10 = (long *)param_1[0xa1];
      param_1[0xa1] = (long)plVar8;
      plVar8[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp";
      plVar8[2] = 0x6a70000003b;
      if (plVar10 == plVar8) {
        return;
      }
      if (plVar10 == (long *)0x0) {
        return;
      }
      (**(code **)(*plVar10 + 8))();
      return;
    }
    local_90 = (undefined **)(local_88 + 4);
    local_88 = (undefined1  [8])0x0;
                    /* try { // try from 01185b7c to 01185ba7 has its CatchHandler @ 01185bf8 */
    uVar11 = FUN_0119aecc(uVar5 >> 8);
    FUN_01182fac(param_1,uVar5 >> 8,uVar11,
                 "/builds/master/acrobits/ali/src/ali_protocol_tls_client.cpp",0x6af0000003b,
                 &local_90);
  }
  FUN_0121c4d4(&local_90);
  return;
}

