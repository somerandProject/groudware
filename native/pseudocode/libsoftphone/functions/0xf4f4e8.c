// rea decompile_all
// name: FUN_00f4f4e8
// address: 0xf4f4e8
// body: available
// range: 0xf4f4e8-0xf4f68b inclusive
// range: 0xf4f6b8-0xf4fadf inclusive
// range: 0xf4fae4-0xf4fb9b inclusive
// range: 0xf4fc20-0xf4fc6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf4fadc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4fb98 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf4fc6c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f4f4e8(long *param_1)

{
  undefined1 *puVar1;
  void *pvVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  int iVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  char *__s;
  size_t sVar18;
  undefined8 *puVar19;
  ulong *puVar20;
  void *pvVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  byte local_108 [8];
  ulong local_100;
  void *local_f8;
  long *local_f0;
  undefined8 uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  byte *local_b0;
  byte *pbStack_a8;
  undefined1 *local_a0;
  undefined1 auStack_98 [16];
  int local_88;
  byte *local_80;
  byte *pbStack_78;
  undefined1 *local_70;
  
  pbStack_78 = (byte *)0x0;
  local_70 = (undefined1 *)0x0;
  local_80 = (byte *)0x0;
                    /* try { // try from 00f4f514 to 00f4f51b has its CatchHandler @ 00f4fd64 */
  FUN_00f1a310(auStack_98);
  pvVar21 = (void *)((ulong)&local_d0 | 1);
  bVar5 = false;
  iVar25 = 0;
  lVar22 = -1;
  bVar4 = false;
LAB_00f4f554:
  pbStack_a8 = (byte *)0x0;
  local_a0 = (undefined1 *)0x0;
  local_b0 = (byte *)0x0;
  plVar12 = (long *)param_1[2];
                    /* try { // try from 00f4f56c to 00f4f5fb has its CatchHandler @ 00f4fe10 */
  if ((plVar12 == (long *)0x0) ||
     (uVar13 = (**(code **)(*plVar12 + 0x18))(plVar12,&local_b0), (uVar13 & 1) == 0)) {
    lVar14 = -1;
  }
  else {
    lVar14 = FUN_00f4e330(&local_b0);
    pbVar8 = local_b0;
    if (pbStack_a8 != local_b0) {
      bVar3 = pbStack_a8[-0x18];
      pbVar9 = pbStack_a8 + -0x18;
      pbVar7 = pbStack_a8;
      while( true ) {
        pbVar6 = pbVar9;
        if ((bVar3 & 1) != 0) {
          operator_delete(*(void **)(pbVar7 + -8));
        }
        if (pbVar8 == pbVar6) break;
        bVar3 = pbVar6[-0x18];
        pbVar9 = pbVar6 + -0x18;
        pbVar7 = pbVar6;
      }
    }
    pbStack_a8 = pbVar8;
  }
  if (DAT_0146af98 != 0) {
    uVar15 = FUN_00f220ec(DAT_0146af98,"[SIS]: directory listing genA=",0x1e);
    uVar15 = FUN_00f4feb0(uVar15,lVar14);
    FUN_00f220ec(uVar15,&DAT_002ad897,1);
  }
  if (param_1[2] == 0) {
    lVar23 = -1;
  }
  else {
                    /* try { // try from 00f4f604 to 00f4f60b has its CatchHandler @ 00f4fdc4 */
    FUN_00f1a310(&local_d0);
    lVar23 = -1;
    iVar24 = 10;
    do {
      local_f0 = (long *)0x0;
                    /* try { // try from 00f4f630 to 00f4f63f has its CatchHandler @ 00f4fe30 */
      uVar13 = (**(code **)(*(long *)param_1[2] + 0x38))
                         ((long *)param_1[2],PTR_s_segments_gen_0141b838,&local_f0,&local_d0,
                          0xffffffff);
      if ((uVar13 & 1) == 0) {
        if ((int)local_c0 != 1) {
                    /* try { // try from 00f4fc2c to 00f4fc2f has its CatchHandler @ 00f4fc74 */
          (**(code **)(*local_f0 + 0x38))();
          if (local_f0 != (long *)0x0) {
            (**(code **)(*local_f0 + 8))();
          }
          uVar15 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f4fc50 to 00f4fc57 has its CatchHandler @ 00f4fc78 */
          FUN_00f1a3c8(uVar15,&local_d0);
                    /* try { // try from 00f4fc58 to 00f4fc6f has its CatchHandler @ 00f4fc74 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar15,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        if (DAT_0146af98 != 0) {
                    /* try { // try from 00f4f7a8 to 00f4f7eb has its CatchHandler @ 00f4fd68 */
          uVar15 = FUN_00f220ec(DAT_0146af98,"[SIS]: segments.gen open: IOException ",0x26);
          __s = (char *)FUN_00f1a440(&local_d0);
          sVar18 = strlen(__s);
          uVar15 = FUN_00f220ec(uVar15,__s,sVar18);
          FUN_00f220ec(uVar15,&DAT_002ad897,1);
        }
        break;
      }
      if (local_f0 != (long *)0x0) {
                    /* try { // try from 00f4f64c to 00f4f64f has its CatchHandler @ 00f4f694 */
        iVar11 = FUN_00f74e24();
        if (iVar11 == -2) {
                    /* try { // try from 00f4f65c to 00f4f65f has its CatchHandler @ 00f4f68c */
          lVar16 = FUN_00f74f04(local_f0);
                    /* try { // try from 00f4f668 to 00f4f687 has its CatchHandler @ 00f4f690 */
          lVar17 = FUN_00f74f04(local_f0);
          if (lVar16 == lVar17) {
            (**(code **)(*local_f0 + 0x38))();
            if (local_f0 != (long *)0x0) {
              (**(code **)(*local_f0 + 8))();
            }
            local_f0 = (long *)0x0;
            lVar23 = lVar16;
            break;
          }
        }
                    /* try { // try from 00f4f6c4 to 00f4f6c7 has its CatchHandler @ 00f4fe30 */
        (**(code **)(*local_f0 + 0x38))();
        if (local_f0 != (long *)0x0) {
          (**(code **)(*local_f0 + 8))();
        }
        local_f0 = (long *)0x0;
      }
                    /* try { // try from 00f4f6e0 to 00f4f6e7 has its CatchHandler @ 00f4fe30 */
      FUN_00f7c814(0x32);
      iVar24 = iVar24 + -1;
    } while (iVar24 != 0);
    FUN_00f1a418(&local_d0);
  }
  pbVar8 = local_b0;
  if (lVar14 <= lVar23) {
    lVar14 = lVar23;
  }
  if (lVar14 == -1) {
    uVar15 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f4faf0 to 00f4faff has its CatchHandler @ 00f4fd30 */
    FUN_00f1c8c0(&local_f0,"No segments* file found in ");
                    /* try { // try from 00f4fb0c to 00f4fb17 has its CatchHandler @ 00f4fd10 */
    (**(code **)(*(long *)param_1[2] + 0x78))(local_108);
    uVar13 = (ulong)(local_108[0] >> 1);
    pvVar21 = (void *)((ulong)local_108 | 1);
    if ((local_108[0] & 1) != 0) {
      uVar13 = local_100;
      pvVar21 = local_f8;
    }
                    /* try { // try from 00f4fb34 to 00f4fb3b has its CatchHandler @ 00f4fcec */
    puVar20 = (ulong *)FUN_00f1cf34(&local_f0,pvVar21,uVar13);
    local_c0 = (void *)puVar20[2];
    uStack_c8 = puVar20[1];
    local_d0 = *puVar20;
    puVar20[1] = 0;
    puVar20[2] = 0;
    *puVar20 = 0;
    uVar13 = (ulong)&local_d0 | 1;
    if ((local_d0 & 1) != 0) {
      uVar13 = (ulong)local_c0;
    }
                    /* try { // try from 00f4fb70 to 00f4fb9b has its CatchHandler @ 00f4fcb4 */
    FUN_00f1a31c(uVar15,1,uVar13,0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar15,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  if (local_b0 == (byte *)0x0) goto LAB_00f4f808;
  if (pbStack_a8 != local_b0) {
    bVar3 = pbStack_a8[-0x18];
    pbVar9 = pbStack_a8 + -0x18;
    pbVar7 = pbStack_a8;
    while( true ) {
      pbVar6 = pbVar9;
      if ((bVar3 & 1) != 0) {
        operator_delete(*(void **)(pbVar7 + -8));
      }
      if (pbVar8 == pbVar6) break;
      bVar3 = pbVar6[-0x18];
      pbVar9 = pbVar6 + -0x18;
      pbVar7 = pbVar6;
    }
  }
  pbStack_a8 = pbVar8;
  operator_delete(local_b0);
  if (bVar5) goto LAB_00f4f830;
  do {
    lVar23 = lVar22;
    if (!(bool)(bVar4 & (!bVar5 && lVar22 == lVar14))) goto LAB_00f4f844;
LAB_00f4f830:
    do {
      if (iVar25 < 10) {
        lVar14 = lVar14 + 1;
        iVar25 = iVar25 + 1;
      }
      bVar5 = true;
      lVar23 = lVar22;
LAB_00f4f844:
      lVar22 = lVar14;
      bVar10 = lVar23 == lVar22;
      if ((bVar4) && (bVar10)) {
        uVar15 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f4fac0 to 00f4fac7 has its CatchHandler @ 00f4fd50 */
        FUN_00f1a3c8(uVar15,auStack_98);
                    /* try { // try from 00f4fac8 to 00f4fadf has its CatchHandler @ 00f4fd48 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar15,&PTR_PTR_013deb18,FUN_00f1a418);
      }
                    /* try { // try from 00f4f864 to 00f4f877 has its CatchHandler @ 00f4fe00 */
      FUN_00f23988(&local_b0,PTR_s_segments_0141b830,&DAT_002bc31a,lVar22);
      if (((ulong)local_80 & 1) != 0) {
        *local_70 = 0;
        pbStack_78 = (byte *)0x0;
        if (((ulong)local_80 & 1) != 0) {
          operator_delete(local_70);
        }
      }
      pbStack_78 = pbStack_a8;
      local_80 = local_b0;
      local_70 = local_a0;
                    /* try { // try from 00f4f8b8 to 00f4f8bf has its CatchHandler @ 00f4fe08 */
      FUN_00f1a310(&local_b0);
      puVar1 = (undefined1 *)((ulong)&local_80 | 1);
      if (((ulong)local_80 & 1) != 0) {
        puVar1 = local_70;
      }
                    /* try { // try from 00f4f8d8 to 00f4f90f has its CatchHandler @ 00f4fe20 */
      uVar13 = (**(code **)(*param_1 + 0x10))(param_1,puVar1,&local_b0);
      puVar1 = local_a0;
      if ((uVar13 & 1) != 0) goto LAB_00f4fa74;
      if (local_88 == 0) {
        uVar15 = FUN_00f1a440(&local_b0);
        FUN_00f1a470(auStack_98,(ulong)puVar1 & 0xffffffff,uVar15,0);
      }
      if (1 < lVar22 && !bVar10) {
                    /* try { // try from 00f4f934 to 00f4f943 has its CatchHandler @ 00f4fdfc */
        FUN_00f23988(&local_d0,PTR_s_segments_0141b830,&DAT_002bc31a,lVar22 + -1);
        plVar12 = (long *)param_1[2];
        if (plVar12 == (long *)0x0) {
                    /* try { // try from 00f4f978 to 00f4f97f has its CatchHandler @ 00f4fdc0 */
          FUN_00f1c8c0(local_108,param_1[1]);
          pvVar2 = pvVar21;
          uVar13 = local_d0 >> 1 & 0x7f;
          if ((local_d0 & 1) != 0) {
            pvVar2 = local_c0;
            uVar13 = uStack_c8;
          }
                    /* try { // try from 00f4f99c to 00f4f9a3 has its CatchHandler @ 00f4fda0 */
          puVar19 = (undefined8 *)FUN_00f1cf34(local_108,pvVar2,uVar13);
          local_e0 = (void *)puVar19[2];
          uStack_e8 = puVar19[1];
          local_f0 = (long *)*puVar19;
          puVar19[1] = 0;
          puVar19[2] = 0;
          *puVar19 = 0;
          pvVar2 = (void *)((ulong)&local_f0 | 1);
          if (((ulong)local_f0 & 1) != 0) {
            pvVar2 = local_e0;
          }
                    /* try { // try from 00f4f9d0 to 00f4f9d3 has its CatchHandler @ 00f4fd6c */
          uVar13 = FUN_00f7cb4c(pvVar2);
          if (((ulong)local_f0 & 1) != 0) {
            operator_delete(local_e0);
          }
          if ((local_108[0] & 1) != 0) {
            operator_delete(local_f8);
            goto joined_r0x00f4fa08;
          }
          if ((uVar13 & 1) != 0) goto LAB_00f4fa0c;
LAB_00f4fa5c:
          bVar4 = false;
        }
        else {
          pvVar2 = pvVar21;
          if ((local_d0 & 1) != 0) {
            pvVar2 = local_c0;
          }
                    /* try { // try from 00f4f968 to 00f4f96b has its CatchHandler @ 00f4fde4 */
          uVar13 = (**(code **)(*plVar12 + 0x20))(plVar12,pvVar2);
joined_r0x00f4fa08:
          if ((uVar13 & 1) == 0) goto LAB_00f4fa5c;
LAB_00f4fa0c:
                    /* try { // try from 00f4fa0c to 00f4fa13 has its CatchHandler @ 00f4fde0 */
          FUN_00f1a310(&local_f0);
          pvVar2 = pvVar21;
          if ((local_d0 & 1) != 0) {
            pvVar2 = local_c0;
          }
                    /* try { // try from 00f4fa30 to 00f4fa3b has its CatchHandler @ 00f4fdc8 */
          uVar13 = (**(code **)(*param_1 + 0x10))(param_1,pvVar2,&local_f0);
          FUN_00f1a418(&local_f0);
          if ((uVar13 & 1) == 0) goto LAB_00f4fa5c;
          bVar4 = true;
        }
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
        if (bVar4) {
LAB_00f4fa74:
          FUN_00f1a418(&local_b0);
          FUN_00f1a418(auStack_98);
          if (((ulong)local_80 & 1) != 0) {
            operator_delete(local_70);
          }
          return;
        }
      }
      FUN_00f1a418(&local_b0);
      lVar14 = lVar22;
      bVar4 = bVar10;
      if (!bVar5) goto LAB_00f4f554;
LAB_00f4f808:
    } while (bVar5);
  } while( true );
}

