// rea decompile_all
// name: FUN_00f53dcc
// address: 0xf53dcc
// body: available
// range: 0xf53dcc-0xf545a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf545a0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f53dcc(long *param_1,long param_2,undefined4 param_3,ulong param_4,ulong param_5)

{
  ulong *puVar1;
  byte *pbVar2;
  undefined *puVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  void *pvVar8;
  undefined8 uVar9;
  size_t sVar10;
  ulong *puVar11;
  undefined8 uVar12;
  void *pvVar13;
  void *pvVar14;
  byte *pbVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  ulong local_90;
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  
  puVar1 = (ulong *)(param_1 + 0xb);
  param_1[0x20] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  if (puVar1 != (ulong *)(param_2 + 8)) {
    uVar7 = *(ulong *)(param_2 + 0x10);
    lVar18 = *(long *)(param_2 + 0x18);
    if ((*(byte *)(param_2 + 8) & 1) == 0) {
      lVar18 = param_2 + 9;
      uVar7 = (ulong)(*(byte *)(param_2 + 8) >> 1);
    }
    FUN_00f21f2c(puVar1,lVar18,uVar7);
  }
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  if (puVar1 != (ulong *)(param_2 + 8)) {
    uVar7 = *(ulong *)(param_2 + 0x10);
    lVar18 = *(long *)(param_2 + 0x18);
    if ((*(byte *)(param_2 + 8) & 1) == 0) {
      lVar18 = param_2 + 9;
      uVar7 = (ulong)(*(byte *)(param_2 + 8) >> 1);
    }
    FUN_00f21f2c(puVar1,lVar18,uVar7);
  }
  param_1[0xe] = param_2;
  *(undefined4 *)(param_1 + 0xf) = param_3;
  if ((param_5 & 1) != 0) {
    return;
  }
                    /* try { // try from 00f53e94 to 00f53eb3 has its CatchHandler @ 00f546f4 */
  local_a0 = (**(code **)(*param_1 + 0x60))(param_1);
  uVar7 = FUN_00f4afe8(param_2);
  if ((uVar7 & 1) != 0) {
    pvVar8 = operator_new(0x50);
                    /* try { // try from 00f53ec0 to 00f53ec7 has its CatchHandler @ 00f5466c */
    uVar9 = (**(code **)(*param_1 + 0x60))(param_1);
                    /* try { // try from 00f53ecc to 00f53edf has its CatchHandler @ 00f54668 */
    FUN_00f2511c(&local_98,puVar1,&DAT_00271aca);
    puVar3 = PTR_DAT_0141b898;
    sVar10 = strlen(PTR_DAT_0141b898);
                    /* try { // try from 00f53ef8 to 00f53f03 has its CatchHandler @ 00f5464c */
    puVar11 = (ulong *)FUN_00f1cf34(&local_98,puVar3,sVar10);
    local_70 = (void *)puVar11[2];
    uStack_78 = puVar11[1];
    local_80 = *puVar11;
    puVar11[1] = 0;
    puVar11[2] = 0;
    *puVar11 = 0;
    pvVar14 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      pvVar14 = local_70;
    }
                    /* try { // try from 00f53f34 to 00f53f43 has its CatchHandler @ 00f5462c */
    FUN_00f38204(pvVar8,uVar9,pvVar14,param_3);
    param_1[0x1a] = (long)pvVar8;
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_98 & 1) != 0) {
      operator_delete(local_88);
    }
    local_a0 = param_1[0x1a];
  }
  if ((param_4 & 1) == 0) {
    local_a8 = 0;
  }
  else {
                    /* try { // try from 00f53f74 to 00f53f9f has its CatchHandler @ 00f546ec */
    iVar5 = FUN_00f4dd64(param_2);
    local_a8 = local_a0;
    if (iVar5 != -1) {
      uVar7 = FUN_00f4dd6c(param_2);
      if ((uVar7 & 1) == 0) {
                    /* try { // try from 00f5407c to 00f5408f has its CatchHandler @ 00f546ec */
        local_a8 = (**(code **)(*param_1 + 0x60))(param_1);
      }
      else {
        pvVar8 = operator_new(0x50);
                    /* try { // try from 00f53fac to 00f53fb3 has its CatchHandler @ 00f54604 */
        uVar9 = (**(code **)(*param_1 + 0x60))(param_1);
                    /* try { // try from 00f53fb8 to 00f53fd3 has its CatchHandler @ 00f54608 */
        uVar12 = FUN_00f4dde4(param_2);
        FUN_00f2511c(&local_98,uVar12,&DAT_00271aca);
        puVar3 = PTR_DAT_0141b8a0;
        sVar10 = strlen(PTR_DAT_0141b8a0);
                    /* try { // try from 00f53fec to 00f53ff7 has its CatchHandler @ 00f545e8 */
        puVar11 = (ulong *)FUN_00f1cf34(&local_98,puVar3,sVar10);
        local_70 = (void *)puVar11[2];
        uStack_78 = puVar11[1];
        local_80 = *puVar11;
        puVar11[1] = 0;
        puVar11[2] = 0;
        *puVar11 = 0;
        pvVar14 = (void *)((ulong)&local_80 | 1);
        if ((local_80 & 1) != 0) {
          pvVar14 = local_70;
        }
                    /* try { // try from 00f54028 to 00f54037 has its CatchHandler @ 00f545c8 */
        FUN_00f38204(pvVar8,uVar9,pvVar14,param_3);
        param_1[0x1b] = (long)pvVar8;
        if ((local_80 & 1) != 0) {
          operator_delete(local_70);
        }
        if ((local_98 & 1) != 0) {
          operator_delete(local_88);
        }
        local_a8 = param_1[0x1b];
      }
    }
  }
  pvVar8 = operator_new(0x68);
                    /* try { // try from 00f54094 to 00f540ab has its CatchHandler @ 00f546e0 */
  FUN_00f2511c(&local_80,puVar1,&DAT_002bba30);
  pvVar14 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar14 = local_70;
  }
                    /* try { // try from 00f540c0 to 00f540cb has its CatchHandler @ 00f546c4 */
  FUN_00f2e0b4(pvVar8,local_a0,pvVar14);
  param_1[0x22] = (long)pvVar8;
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  uStack_78 = 0;
  local_70 = (void *)0x0;
  local_80 = 0;
                    /* try { // try from 00f540e8 to 00f54167 has its CatchHandler @ 00f546fc */
  iVar5 = FUN_00f4dd64(param_2);
  if (iVar5 == -1) {
    if (&local_80 != puVar1) {
      uVar7 = param_1[0xc];
      lVar18 = param_1[0xd];
      if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
        lVar18 = (long)param_1 + 0x59;
        uVar7 = (ulong)(*(byte *)(param_1 + 0xb) >> 1);
      }
      FUN_00f21f2c(&local_80,lVar18,uVar7);
    }
  }
  else {
    puVar11 = (ulong *)FUN_00f4dde4(param_2);
    if (&local_80 != puVar11) {
      uVar7 = puVar11[1];
      pbVar15 = (byte *)puVar11[2];
      if (((byte)*puVar11 & 1) == 0) {
        pbVar15 = (byte *)((long)puVar11 + 1);
        uVar7 = (ulong)(byte)((byte)*puVar11 >> 1);
      }
      FUN_00f21f2c(&local_80,pbVar15,uVar7);
    }
  }
  if ((param_4 & 1) == 0) {
LAB_00f541e8:
    pvVar14 = operator_new(0x78);
    if ((*puVar1 & 1) == 0) {
      lVar18 = (long)param_1 + 0x59;
    }
    else {
      lVar18 = param_1[0xd];
    }
                    /* try { // try from 00f5420c to 00f5421b has its CatchHandler @ 00f546a8 */
    FUN_00f5b7f0(pvVar14,local_a0,lVar18,param_1[0x22],param_3);
    param_1[0x23] = (long)pvVar14;
                    /* try { // try from 00f54220 to 00f54227 has its CatchHandler @ 00f546fc */
    FUN_00f54740(param_1);
                    /* try { // try from 00f54228 to 00f5423f has its CatchHandler @ 00f546a4 */
    FUN_00f2511c(&local_98,puVar1,&DAT_0028c325);
    pvVar14 = (void *)((ulong)&local_98 | 1);
    if ((local_98 & 1) != 0) {
      pvVar14 = local_88;
    }
                    /* try { // try from 00f54254 to 00f5425f has its CatchHandler @ 00f54690 */
    lVar18 = FUN_00f72830(local_a0,pvVar14,param_3);
    param_1[0x21] = lVar18;
    if ((local_98 & 1) != 0) {
      operator_delete(local_88);
    }
                    /* try { // try from 00f54274 to 00f5428b has its CatchHandler @ 00f5468c */
    FUN_00f2511c(&local_98,puVar1,&DAT_00279da1);
    pvVar14 = (void *)((ulong)&local_98 | 1);
    if ((local_98 & 1) != 0) {
      pvVar14 = local_88;
    }
                    /* try { // try from 00f542a0 to 00f542ab has its CatchHandler @ 00f54688 */
    lVar18 = FUN_00f72830(local_a0,pvVar14,param_3);
    param_1[0x24] = lVar18;
    if ((local_98 & 1) != 0) {
      operator_delete(local_88);
    }
                    /* try { // try from 00f542c0 to 00f542db has its CatchHandler @ 00f546fc */
    FUN_00f54a30(param_1,local_a0,param_3);
    if (((param_4 & 1) != 0) && (uVar7 = FUN_00f2eaac(param_1[0x22]), (uVar7 & 1) != 0)) {
      local_90 = 0;
      local_88 = (void *)0x0;
      local_98 = 0;
                    /* try { // try from 00f542e8 to 00f54363 has its CatchHandler @ 00f54678 */
      iVar5 = FUN_00f4dd64(param_2);
      if (iVar5 == -1) {
        if (&local_98 != puVar1) {
          uVar7 = param_1[0xc];
          lVar18 = param_1[0xd];
          if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
            lVar18 = (long)param_1 + 0x59;
            uVar7 = (ulong)(*(byte *)(param_1 + 0xb) >> 1);
          }
          FUN_00f21f2c(&local_98,lVar18,uVar7);
        }
      }
      else {
        pbVar15 = (byte *)FUN_00f4dde4(param_2);
        if ((byte *)&local_98 != pbVar15) {
          uVar7 = *(ulong *)(pbVar15 + 8);
          pbVar2 = *(byte **)(pbVar15 + 0x10);
          if ((*pbVar15 & 1) == 0) {
            pbVar2 = pbVar15 + 1;
            uVar7 = (ulong)(*pbVar15 >> 1);
          }
          FUN_00f21f2c(&local_98,pbVar2,uVar7);
        }
      }
      pvVar13 = operator_new(0x48);
      pvVar8 = local_88;
      uVar7 = local_98;
      lVar18 = param_1[0x22];
                    /* try { // try from 00f54374 to 00f543a7 has its CatchHandler @ 00f54614 */
      uVar6 = FUN_00f4dd64(param_2);
      pvVar14 = (void *)((ulong)&local_98 | 1);
      if ((uVar7 & 1) != 0) {
        pvVar14 = pvVar8;
      }
      FUN_00f5c9ac(pvVar13,local_a8,pvVar14,lVar18,param_3,uVar6,*(undefined4 *)(param_2 + 0x20));
      param_1[0x1d] = (long)pvVar13;
      if ((local_98 & 1) != 0) {
        operator_delete(local_88);
      }
    }
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    return;
  }
  pvVar13 = operator_new(0x50);
  pvVar8 = local_70;
  uVar7 = local_80;
  lVar18 = param_1[0x22];
                    /* try { // try from 00f54184 to 00f541b7 has its CatchHandler @ 00f546ac */
  uVar6 = FUN_00f4dd64(param_2);
  pvVar14 = (void *)((ulong)&local_80 | 1);
  if ((uVar7 & 1) != 0) {
    pvVar14 = pvVar8;
  }
  FUN_00f30df0(pvVar13,local_a8,pvVar14,lVar18,param_3,uVar6,*(undefined4 *)(param_2 + 0x20));
  param_1[0x1c] = (long)pvVar13;
                    /* try { // try from 00f541bc to 00f541ef has its CatchHandler @ 00f546fc */
  iVar5 = FUN_00f4dd64(param_2);
  if ((iVar5 != -1) || (iVar5 = FUN_00f31250(param_1[0x1c]), iVar5 == *(int *)(param_2 + 0x20)))
  goto LAB_00f541e8;
                    /* try { // try from 00f543ec to 00f543fb has its CatchHandler @ 00f545c0 */
  FUN_00f1c8c0(&local_98,"doc counts differ for segment ");
  lVar18 = *(long *)(param_2 + 0x18);
  uVar7 = (ulong)(*(byte *)(param_2 + 8) >> 1);
  if ((*(byte *)(param_2 + 8) & 1) == 0) {
    lVar18 = param_2 + 9;
  }
  else {
    uVar7 = *(ulong *)(param_2 + 0x10);
  }
                    /* try { // try from 00f54418 to 00f54527 has its CatchHandler @ 00f545c4 */
  FUN_00f1cf34(&local_98,lVar18,uVar7);
  FUN_00f1cf34(&local_98,": fieldsReader shows ",0x15);
  uVar4 = FUN_00f31250(param_1[0x1c]);
  uVar7 = local_98 & 0xff;
  if ((local_98 & 1) == 0) {
    uVar17 = local_98 >> 1 & 0x7f;
    uVar16 = 0x16;
    if (uVar17 == 0x16) goto LAB_00f54470;
  }
  else {
    uVar16 = (local_98 & 0xfffffffffffffffe) - 1;
    uVar17 = local_90;
    if (local_90 == uVar16) {
LAB_00f54470:
      FUN_00f30c0c(&local_98,uVar16,1,uVar16,uVar16,0,0);
      uVar7 = local_98 & 0xff;
    }
  }
  if ((uVar7 & 1) == 0) {
    pvVar14 = (void *)((ulong)&local_98 | 1);
    local_98 = CONCAT71(local_98._1_7_,(char)uVar17 * '\x02' + '\x02');
  }
  else {
    local_90 = uVar17 + 1;
    pvVar14 = local_88;
  }
  *(undefined1 *)((long)pvVar14 + uVar17) = uVar4;
  ((undefined1 *)((long)pvVar14 + uVar17))[1] = 0;
  FUN_00f1cf34(&local_98," but segmentInfo shows ",0x17);
  uVar7 = local_98 & 0xff;
  uVar6 = *(undefined4 *)(param_2 + 0x20);
  if ((local_98 & 1) == 0) {
    uVar17 = local_98 >> 1 & 0x7f;
    uVar16 = 0x16;
    if (uVar17 != 0x16) goto LAB_00f5452c;
  }
  else {
    uVar16 = (local_98 & 0xfffffffffffffffe) - 1;
    uVar17 = local_90;
    if (local_90 != uVar16) goto LAB_00f5452c;
  }
  FUN_00f30c0c(&local_98,uVar16,1,uVar16,uVar16,0,0);
  uVar7 = local_98 & 0xff;
LAB_00f5452c:
  if ((uVar7 & 1) == 0) {
    pvVar14 = (void *)((ulong)&local_98 | 1);
    local_98 = CONCAT71(local_98._1_7_,(char)uVar17 * '\x02' + '\x02');
  }
  else {
    local_90 = uVar17 + 1;
    pvVar14 = local_88;
  }
  *(undefined1 *)((long)pvVar14 + uVar17) = (char)uVar6;
  ((undefined1 *)((long)pvVar14 + uVar17))[1] = 0;
  uVar9 = __cxa_allocate_exception(0x18);
  if ((local_98 & 1) == 0) {
    local_88 = (void *)((long)&local_98 + 1);
  }
                    /* try { // try from 00f54580 to 00f5458b has its CatchHandler @ 00f545a8 */
  FUN_00f1a31c(uVar9,0x10,local_88,0);
                    /* try { // try from 00f5458c to 00f545a3 has its CatchHandler @ 00f545c4 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar9,&PTR_PTR_013deb18,FUN_00f1a418);
}

