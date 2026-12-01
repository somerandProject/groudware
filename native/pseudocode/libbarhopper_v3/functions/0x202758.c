// rea decompile_all
// name: FUN_00202758
// address: 0x202758
// body: available
// range: 0x202758-0x202bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00202758(long param_1,undefined8 *param_2,long *param_3,long param_4,undefined8 *param_5,
                 ulong param_6)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  bool bVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  double *pdVar11;
  undefined8 uVar12;
  undefined ***pppuVar13;
  long *plVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined ***pppuVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  double dVar22;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  double dVar23;
  long local_130;
  long lStack_128;
  long local_120;
  undefined **local_d0 [5];
  undefined8 uStack_a8;
  undefined **local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined **ppuStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  if ((param_6 & 1) == 0) {
    local_d0[3] = (undefined **)0x0;
    local_d0[4] = (undefined **)0x0;
    local_d0[1] = (undefined **)0xffffffffffffffff;
    local_d0[2] = (undefined **)0x0;
    local_a0 = (undefined **)0x0;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,0xffffffff);
    local_d0[0] = &PTR_FUN_00493f40;
    local_98 = CONCAT44(local_98._4_4_,0xffffffff);
    FUN_001f52d8(local_d0,param_1,2);
    iVar9 = FUN_0020025c(*param_2,local_d0);
    if (iVar9 == 2) goto LAB_00202804;
    if (iVar9 == 0) {
      FUN_00202c10(param_1,param_2,local_d0,param_3,param_4,param_5);
      bVar2 = true;
      goto LAB_00202808;
    }
    uVar17 = 0;
    bVar2 = false;
  }
  else {
LAB_00202804:
    bVar2 = false;
LAB_00202808:
    uVar10 = FUN_002030d8(param_1,param_2,param_3,param_4);
    if ((uVar10 & 1) != 0) goto joined_r0x00202820;
    uVar17 = 1;
  }
  ppuStack_88 = (undefined **)0x0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  local_d0[4] = (undefined **)0x0;
  local_98 = 0;
  local_a0 = (undefined **)0x0;
  local_d0[1] = (undefined **)0x0;
  local_d0[0] = (undefined **)0x0;
  local_d0[3] = (undefined **)0x0;
  local_d0[2] = (undefined **)0x0;
  pppuVar18 = local_d0;
  uVar10 = param_3[1] - *param_3;
  for (lVar19 = 0; lVar19 != 2; lVar19 = lVar19 + 1) {
    for (lVar21 = 0; lVar21 != 0x30; lVar21 = lVar21 + 0x18) {
      FUN_001f9174((long)pppuVar18 + lVar21,(long)(uVar10 * 0x20000000) >> 0x20);
    }
    pppuVar18 = pppuVar18 + 6;
  }
  uVar15 = *param_5;
  pdVar11 = (double *)FUN_00207bd8(param_2);
  uVar16 = uVar10 >> 3 & 0xffffffff;
  uVar20 = 0;
  pppuVar18 = local_d0 + 3;
  if ((int)(uVar10 >> 3) < 1) {
    uVar16 = 0;
  }
  for (; uVar16 != uVar20; uVar20 = uVar20 + 1) {
    dVar23 = *pdVar11;
    lVar19 = *(long *)(*param_3 + uVar20 * 8);
    dVar22 = *(double *)(lVar19 + 0x10);
    cVar7 = NAN(dVar22) || NAN(dVar23);
    bVar6 = dVar23 <= dVar22;
    bVar8 = dVar22 == dVar23;
    cVar3 = dVar22 < dVar23;
    if (!bVar6 || bVar8) {
      uVar12 = FUN_00205118();
      if (!bVar6 || bVar8) {
        pppuVar13 = local_d0;
      }
      else {
        FUN_0020512c(uVar12,*(undefined8 *)(lVar19 + 0x18));
        if (cVar3 != cVar7) {
          local_68 = FUN_0020506c(lVar19,1);
          FUN_001ae3fc(local_d0,&local_68);
          local_68 = FUN_00205004();
          plVar14 = &local_68;
          pppuVar13 = pppuVar18;
          goto LAB_00202a94;
        }
        pppuVar13 = pppuVar18;
      }
LAB_00202aac:
LAB_00202ab0:
      FUN_001ae3dc(pppuVar13,&local_130);
    }
    else {
      dVar23 = *(double *)(lVar19 + 8);
      dVar22 = pdVar11[1];
      cVar7 = NAN(dVar23) || NAN(dVar22);
      bVar6 = dVar22 <= dVar23;
      bVar8 = dVar23 == dVar22;
      cVar3 = dVar23 < dVar22;
      if (!(bool)cVar3) {
        uVar12 = FUN_00205118();
        if (bVar6 && !bVar8) {
          FUN_0020512c(uVar12,*(undefined8 *)(lVar19 + 0x18));
          if (cVar3 != cVar7) {
LAB_00202a70:
            local_68 = FUN_0020506c(lVar19,1);
            FUN_001ae3fc(&local_a0,&local_68);
            local_68 = FUN_00205004();
            plVar14 = &local_68;
            goto LAB_00202a90;
          }
LAB_00202aa8:
          pppuVar13 = &ppuStack_88;
          goto LAB_00202aac;
        }
LAB_00202a9c:
        pppuVar13 = &local_a0;
        goto LAB_00202ab0;
      }
      if (*(double *)(lVar19 + 0x20) <= pdVar11[2]) {
        local_130 = FUN_002033e4(lVar19,1,param_5);
        FUN_001ae3fc(local_d0,&local_130);
        local_130 = FUN_00205018();
        plVar14 = &local_130;
        pppuVar13 = &local_a0;
      }
      else {
        dVar22 = *(double *)(lVar19 + 0x18);
        dVar23 = pdVar11[3];
        cVar7 = NAN(dVar22) || NAN(dVar23);
        uVar5 = dVar23 <= dVar22;
        uVar4 = dVar22 == dVar23;
        cVar3 = dVar22 < dVar23;
        if ((bool)cVar3) {
          FUN_002033e4(lVar19,1,param_5);
          lVar19 = FUN_00205138();
          if (!(bool)uVar5 || (bool)uVar4) {
            pppuVar13 = local_d0;
LAB_00202a4c:
            FUN_001ae3dc(pppuVar13,&local_130);
          }
          else {
            uVar12 = FUN_0020512c(extraout_d0,*(undefined8 *)(lVar19 + 0x18));
            if (cVar3 == cVar7) {
              pppuVar13 = pppuVar18;
              goto LAB_00202a4c;
            }
            local_68 = FUN_0020506c(uVar12,1);
            FUN_001ae3fc(local_d0,&local_68);
            local_68 = FUN_00205004();
            FUN_001ae3fc(pppuVar18,&local_68);
          }
          FUN_00205018();
          lVar19 = FUN_00205138();
          if ((bool)uVar5 && !(bool)uVar4) {
            lVar19 = FUN_0020512c(extraout_d0_00,*(undefined8 *)(lVar19 + 0x18));
            if (cVar3 == cVar7) goto LAB_00202aa8;
            goto LAB_00202a70;
          }
          goto LAB_00202a9c;
        }
        local_130 = FUN_002033e4(lVar19,1,param_5);
        FUN_001ae3fc(pppuVar18,&local_130);
        local_130 = FUN_00205018();
        plVar14 = &local_130;
LAB_00202a90:
        pppuVar13 = &ppuStack_88;
      }
LAB_00202a94:
      FUN_001ae3fc(pppuVar13,plVar14);
    }
  }
  pppuVar18 = local_d0;
  for (lVar19 = 0; lVar19 != 2; lVar19 = lVar19 + 1) {
    for (lVar21 = 0; lVar21 != 0x30; lVar21 = lVar21 + 0x18) {
      plVar14 = (long *)((long)pppuVar18 + lVar21);
      lVar1 = *plVar14;
      if (lVar1 == plVar14[1]) {
        local_120 = plVar14[2];
        *plVar14 = 0;
        plVar14[1] = 0;
        plVar14[2] = 0;
        local_130 = lVar1;
        lStack_128 = lVar1;
        FUN_001ab3e8(&local_130);
      }
    }
    pppuVar18 = pppuVar18 + 6;
  }
  for (lVar19 = 0; lVar19 != 0x10; lVar19 = lVar19 + 4) {
    pppuVar18 = local_d0 +
                (long)((int)*(uint *)(&DAT_001434e8 + lVar19 + (long)*(int *)(param_2 + 0xb) * 0x10)
                      >> 1) * 6 +
                ((ulong)*(uint *)(&DAT_001434e8 + lVar19 + (long)*(int *)(param_2 + 0xb) * 0x10) & 1
                ) * 3;
    if ((*pppuVar18 != pppuVar18[1]) || (*(long *)(param_4 + 0xb0) != *(long *)(param_4 + 0xb8))) {
      FUN_00207abc(&local_130,param_2);
      FUN_00202758(param_1,&local_130,pppuVar18,param_4,param_5,uVar17);
    }
  }
  *param_5 = uVar15;
  lVar19 = 0x48;
  do {
    FUN_001ab3e8((long)local_d0 + lVar19);
    bVar8 = lVar19 != 0;
    lVar19 = lVar19 + -0x18;
  } while (bVar8);
joined_r0x00202820:
  if (bVar2) {
    FUN_00200734(param_4,*(undefined4 *)(param_1 + 0x3c));
  }
  return;
}

