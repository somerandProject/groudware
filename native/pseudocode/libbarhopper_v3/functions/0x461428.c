// rea decompile_all
// name: thunk_FUN_00460d64
// address: 0x461428
// body: available
// range: 0x461428-0x46142b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint thunk_FUN_00460d64(double param_1,byte *param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  undefined2 uVar4;
  long lVar5;
  int iVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  ulong uVar10;
  char *pcVar11;
  size_t sVar12;
  undefined8 extraout_x1;
  long lVar13;
  undefined8 uVar14;
  undefined4 *puVar15;
  ulong uVar16;
  char *pcVar17;
  undefined1 uVar18;
  undefined2 *puVar19;
  int iVar20;
  undefined2 *puVar21;
  undefined1 *puVar22;
  long lVar23;
  ulong uVar24;
  undefined1 uVar25;
  ulong uVar26;
  int *piVar27;
  ulong uVar28;
  int iVar29;
  double dVar30;
  undefined1 auVar31 [16];
  undefined8 uStack_168;
  byte *pbStack_160;
  undefined8 uStack_158;
  int iStack_14c;
  char cStack_148;
  undefined1 uStack_147;
  char cStack_146;
  undefined1 uStack_145;
  int iStack_144;
  byte *pbStack_140;
  undefined8 uStack_138;
  undefined4 uStack_128;
  undefined1 uStack_fe;
  char acStack_fd [45];
  undefined1 *puStack_d0;
  char *pcStack_c8;
  long lStack_78;
  
  lVar5 = tpidr_el0;
  lStack_78 = *(long *)(lVar5 + 0x28);
  if ((long)param_1 < 0) {
    dVar30 = -param_1;
    cVar8 = '-';
  }
  else {
    if ((param_2[1] >> 1 & 1) == 0) {
      cVar8 = (param_2[1] & 4) << 3;
    }
    else {
      cVar8 = '+';
    }
    dVar30 = param_1;
  }
  puVar15 = &uStack_128;
  if (cVar8 != '\0') {
    puVar15 = (undefined4 *)((ulong)puVar15 | 1);
    uStack_128 = CONCAT31(uStack_128._1_3_,cVar8);
  }
  if (NAN(dVar30)) {
    puVar21 = &DAT_0012fefa;
    bVar7 = (*param_2 & 0xf9) == 9 || *param_2 == 7;
    puVar19 = (undefined2 *)&UNK_00131620;
LAB_00460e18:
    if (!bVar7) {
      puVar19 = puVar21;
    }
    uVar4 = *puVar19;
    *(undefined1 *)((long)puVar15 + 2) = *(undefined1 *)(puVar19 + 1);
    *(undefined2 *)puVar15 = uVar4;
    uVar10 = FUN_00460cd8(param_3,&uStack_128,(long)puVar15 + (3 - (long)&uStack_128),
                          *(undefined4 *)(param_2 + 4),0xffffffff,param_2[1] & 1);
    if ((uVar10 & 1) == 0) goto LAB_00460e58;
    goto LAB_00461384;
  }
  if (ABS(dVar30) == INFINITY) {
    puVar21 = &DAT_001253ca;
    bVar7 = (*param_2 & 0xf9) == 9 || *param_2 == 7;
    puVar19 = &DAT_0012fe20;
    goto LAB_00460e18;
  }
LAB_00460e58:
  iVar29 = 6;
  if (-1 < *(int *)(param_2 + 8)) {
    iVar29 = *(int *)(param_2 + 8);
  }
  iStack_14c = 0;
  dVar30 = frexp(dVar30,&uStack_128);
  dVar30 = ldexp(dVar30,0x35);
  iVar20 = uStack_128;
  bVar3 = *param_2;
  uVar9 = 0;
  uVar1 = bVar3 & 0xfe;
  if (6 < uVar1 - 8) goto LAB_00461388;
  uVar16 = (ulong)(uStack_128 - 0x35);
  uVar10 = (ulong)dVar30;
  switch(uVar1) {
  case 8:
    cStack_148 = cVar8;
    iStack_144 = iVar29;
    pbStack_140 = param_2;
    uStack_138 = param_3;
    if (uStack_128 < 0x35) {
      if (-0x4c < uStack_128) goto LAB_00461040;
      FUN_00461648(uVar10,0,0x35 - uStack_128,&cStack_148);
    }
    else {
      if ((uStack_128 - (int)LZCOUNT(uVar10)) + 0xb < 0x81) {
LAB_00461040:
        uStack_fe = 0x2e;
        pcVar17 = acStack_fd;
        if (uStack_128 < 0x35) {
          uVar1 = 0x35 - uStack_128;
          uVar16 = uVar10 >> ((ulong)uVar1 & 0x3f);
          if (uStack_128 < -10) {
            uVar16 = 0;
          }
          pcVar11 = (char *)FUN_00462c48(uVar16);
          pcVar11[-1] = '0';
          if (iVar20 < -0xb) {
            pcVar17 = (char *)FUN_00461f74(uVar10,0,acStack_fd,(ulong)uVar1,iStack_144);
          }
          else {
            uStack_168 = uVar10 << ((ulong)(iVar20 + 0xb) & 0x3f);
            for (iVar29 = iStack_144; 0 < iVar29; iVar29 = iVar29 + -1) {
              if (uStack_168 == 0) goto LAB_0046133c;
              cVar8 = FUN_00462c3c();
              *pcVar17 = cVar8 + '0';
              pcVar17 = pcVar17 + 1;
            }
            if (uStack_168 < 0) {
              if (uStack_168 == -0x8000000000000000) {
                FUN_00462224();
              }
              else {
                FUN_004621f4(pcVar17 + -1);
              }
            }
          }
LAB_0046133c:
          if (pcVar11[-1] != '0') {
            pcVar11 = pcVar11 + -1;
          }
        }
        else if ((uStack_128 - (int)LZCOUNT(uVar10)) + 0xb < 0x41) {
          pcVar11 = (char *)FUN_00462c48(uVar10 << (uVar16 & 0x3f));
        }
        else {
          FUN_00461a68(uVar10,0,uVar16);
          pcVar11 = (char *)FUN_00462c34();
        }
        lVar13 = (long)pcVar17 - (long)pcVar11;
        if ((iStack_144 == 0) && ((pbStack_140[1] >> 3 & 1) == 0)) {
          lVar13 = lVar13 + -1;
        }
        uVar1 = iStack_144 + ((int)acStack_fd - (int)pcVar17);
        puVar15 = (undefined4 *)&DAT_0013724d;
        pcVar17 = &cStack_148;
        uVar14 = 0;
        sVar12 = 0;
        goto LAB_00461380;
      }
      FUN_004615ec(uVar10,0,uVar16,&cStack_148);
    }
    break;
  case 10:
    auVar31 = FUN_00462c74();
    auVar31 = FUN_00462540(auVar31._0_8_,auVar31._8_8_,iVar29);
    uVar14 = auVar31._8_8_;
    if ((auVar31._0_8_ & 1) == 0) {
LAB_00460f6c:
      uVar9 = FUN_00462828(param_1,param_2,param_3);
      goto LAB_00461388;
    }
    if ((param_2[1] >> 3 & 1) == 0) {
      if (pcStack_c8[-1] == '.') {
        pcStack_c8 = pcStack_c8 + -1;
      }
    }
LAB_0046130c:
    FUN_00462b5c(*param_2,iStack_14c,uVar14,&uStack_128);
    goto LAB_0046131c;
  case 0xc:
    if (iVar29 < 2) {
      iVar29 = 1;
    }
    FUN_00462c74();
    auVar31 = FUN_00462540();
    uVar14 = auVar31._8_8_;
    if ((auVar31._0_8_ & 1) == 0) goto LAB_00460f6c;
    if (iStack_14c < iVar29 && -5 < iStack_14c) {
      if (iStack_14c < 0) {
        puStack_d0[1] = *puStack_d0;
        for (; puVar22 = puStack_d0 + -1, iStack_14c < -1; iStack_14c = iStack_14c + 1) {
          *puStack_d0 = 0x30;
          puStack_d0 = puVar22;
        }
        *puStack_d0 = 0x2e;
        *puVar22 = 0x30;
        puStack_d0 = puVar22;
      }
      else if (iStack_14c != 0) {
        FUN_00462b9c();
        uVar14 = extraout_x1;
      }
      iStack_14c = 0;
    }
    if ((param_2[1] >> 3 & 1) == 0) {
      while( true ) {
        pcVar17 = pcStack_c8 + -1;
        if (*pcVar17 != '0') break;
        pcStack_c8 = pcVar17;
      }
      if (*pcVar17 == '.') {
        pcStack_c8 = pcVar17;
      }
    }
    if (iStack_14c != 0) goto LAB_0046130c;
LAB_0046131c:
    FUN_00461524(cVar8,puStack_d0,(long)pcStack_c8 - (long)puStack_d0,param_2,param_3);
    break;
  case 0xe:
    uStack_168 = CONCAT71(uStack_168._1_7_,cVar8);
    uStack_168 = CONCAT44(iVar29,(undefined4)uStack_168);
    iVar2 = *(int *)(param_2 + 8);
    iVar20 = uStack_128 + 10;
    while (uVar16 = uVar10 << 1, 0 < (long)uVar10) {
      if (iVar20 + 1 < -0x3fd) {
        uVar1 = -uStack_128 - 0x409;
        if (-0x3ff < uStack_128 + 0xb) {
          uVar1 = 0;
        }
        uVar24 = 0;
        uVar16 = uVar10 >> ((ulong)uVar1 & 0x3f);
        iVar6 = -0x3fe;
        goto joined_r0x004613dc;
      }
      iVar20 = iVar20 + -1;
      uVar10 = uVar16;
    }
    uVar24 = uVar10 >> 0x3f;
    iVar6 = 0;
    if (uVar10 != 0) {
      iVar6 = iVar20;
    }
joined_r0x004613dc:
    if (-1 < iVar2) {
      uVar10 = 0xffffffffffffffff;
      if (iVar29 < 0x10) {
        uVar1 = (0xf - iVar29) * -4 + 0x3c;
        uVar10 = uVar16 & 0xffffffffffffffffU >>
                          ((ulong)(uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) & 0x3f);
        uVar28 = 8L << ((ulong)(uint)((0xf - iVar29) * 4) & 0x3f);
        uVar26 = (ulong)(uint)((0x10 - iVar29) * 4);
        if (uVar10 == uVar28) {
          uVar10 = uVar24;
          if (iVar29 != 0) {
            uVar10 = (ulong)((uint)((uVar16 & 0xfL << (uVar26 & 0x3f)) >> (uVar26 & 0x3f)) & 0xf);
          }
          if ((uVar10 & 1) != 0) goto LAB_00461120;
        }
        else if (uVar28 < uVar10) {
LAB_00461120:
          lVar23 = 0;
          if (0 < iVar29) {
            lVar23 = 1L << (uVar26 & 0x3f);
          }
          bVar7 = (long)uVar16 < 0;
          uVar16 = uVar16 + lVar23;
          uVar24 = (ulong)((int)uVar24 + (uint)(iVar29 < 1 || bVar7 && -1 < (long)uVar16));
        }
        uVar1 = (0x10 - iVar29) * -4 + 0x40;
        uVar10 = ~(0xffffffffffffffffU >>
                  ((ulong)(uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) & 0x3f));
      }
      uVar16 = uVar10 & uVar16;
    }
    bVar7 = bVar3 != 0xf;
    cStack_146 = "0123456789ABCDEF0123456789abcdef"[uVar24 + (ulong)bVar7 * 0x10];
    cStack_148 = '0';
    uStack_147 = 0x58;
    if (bVar7) {
      uStack_147 = 0x78;
    }
    if (iVar2 < 0) {
      if (uVar16 == 0) goto LAB_004611b8;
LAB_004611cc:
      piVar27 = &iStack_144;
      uStack_145 = 0x2e;
    }
    else {
      if (0 < iVar29) goto LAB_004611cc;
LAB_004611b8:
      if ((param_2[1] >> 3 & 1) != 0) goto LAB_004611cc;
      piVar27 = (int *)((ulong)&cStack_148 | 3);
    }
    lVar23 = 0;
    for (; uVar16 != 0; uVar16 = uVar16 << 4) {
      *(char *)((long)piVar27 + lVar23) =
           "0123456789ABCDEF0123456789abcdef"[(uVar16 >> 0x3c) + (ulong)bVar7 * 0x10];
      lVar23 = lVar23 + 1;
    }
    uVar18 = 0x50;
    if (bVar3 != 0xf) {
      uVar18 = 0x70;
    }
    uVar25 = 0x2b;
    if (iVar6 < 0) {
      uVar25 = 0x2d;
    }
    uVar1 = (uint)uStack_128 >> 0x10;
    uStack_128._2_2_ = (undefined2)uVar1;
    uStack_128._0_2_ = CONCAT11(uVar25,uVar18);
    iVar20 = -iVar6;
    if (iVar6 >= 0) {
      iVar20 = iVar6;
    }
    lVar13 = (long)piVar27 + (lVar23 - (long)&cStack_148);
    uVar1 = iVar29 - (int)lVar23 & (iVar2 >> 0x1f ^ 0xffffffffU);
    pbStack_160 = param_2;
    uStack_158 = param_3;
    FUN_00463710(iVar20,(ulong)&uStack_128 | 2);
    sVar12 = strlen((char *)&uStack_128);
    pcVar17 = (char *)&uStack_168;
    pcVar11 = &cStack_148;
    puVar15 = &uStack_128;
    uVar14 = 2;
LAB_00461380:
    FUN_00462034(pcVar17,pcVar11,lVar13,uVar14,uVar1,puVar15,sVar12);
  }
LAB_00461384:
  uVar9 = 1;
LAB_00461388:
  if (*(long *)(lVar5 + 0x28) != lStack_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9 & 1;
}

