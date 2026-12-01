// rea decompile_all
// name: FUN_001bb5d8
// address: 0x1bb5d8
// body: available
// range: 0x1bb5d8-0x1bb99b inclusive
// range: 0x1bba1c-0x1bbe4b inclusive
// range: 0x1bbf64-0x1bc06f inclusive
// range: 0x1bc12c-0x1bc1ff inclusive
// range: 0x1bc25c-0x1bc29b inclusive
// range: 0x1bc2c0-0x1bc35b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1bbf88 to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Exceeded maximum restarts with more pending */

void FUN_001bb5d8(undefined8 *param_1,long param_2,long param_3,undefined4 *param_4,char *param_5,
                 undefined8 param_6,undefined4 param_7,undefined4 param_8)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  byte extraout_w1;
  undefined *__n;
  char *pcVar18;
  undefined8 uVar19;
  bool bVar20;
  uint extraout_w8;
  uint uVar21;
  uint extraout_w8_00;
  uint uVar22;
  uint extraout_w8_01;
  uint extraout_w8_02;
  uint extraout_w8_03;
  int extraout_w8_04;
  int extraout_w8_05;
  int extraout_w8_06;
  long extraout_x8;
  long extraout_x8_00;
  int iVar23;
  ulong extraout_x9;
  ulong extraout_x9_00;
  int iVar24;
  ulong uVar25;
  uint uVar26;
  long lVar27;
  undefined8 uVar28;
  ulong uVar29;
  int iVar30;
  ulong uVar31;
  uint uVar32;
  float fVar33;
  float fVar34;
  float unaff_s10;
  int *local_168;
  int *piStack_160;
  undefined8 local_158;
  ulong local_150;
  ulong uStack_148;
  long *local_140 [21];
  int local_98;
  undefined4 uStack_94;
  ulong uStack_90;
  long *local_88;
  undefined8 local_78;
  
  FUN_0045c6a4(param_2 + 0x50);
  __n = &DAT_0013b14c;
  FUN_001bc35c(&local_150,(long)*(int *)(param_2 + 0x70) + -1);
  plVar1 = (long *)(param_2 + 0x78);
  FUN_001bc3a4(plVar1,&local_150);
  FUN_001ab3e8(&local_150);
  FUN_001bc3bc(plVar1,&DAT_0013b150);
  local_168 = (int *)0x0;
  piStack_160 = (int *)0x0;
  local_158 = 0;
  pbVar13 = (byte *)FUN_001bb550(*(undefined8 *)(param_2 + 0x60),0);
  if (pbVar13 == (byte *)0x0) {
    pcVar18 = "output_logits != nullptr";
    uVar28 = 0x32b;
    uVar19 = 0x18;
    goto LAB_001bbf80;
  }
  pbVar14 = (byte *)FUN_001bb550(*(undefined8 *)(param_2 + 0x60),1);
  if (pbVar14 == (byte *)0x0) {
    pcVar18 = "direction_logits != nullptr";
    uVar28 = 0x32e;
    uVar19 = 0x1b;
    goto LAB_001bbf80;
  }
  lVar15 = FUN_001bcfac(*(undefined8 *)(param_2 + 0x60));
  uVar28 = *(undefined8 *)(lVar15 + 0x18);
  lVar16 = FUN_001bb53c(*(undefined8 *)(param_2 + 0x60),0);
  lVar17 = FUN_001bc3dc(*(undefined8 *)(param_2 + 0x60),1);
  lVar27 = 0;
  for (lVar15 = 0; lVar15 < *(int *)(param_2 + 0x40); lVar15 = lVar15 + 1) {
    __n = (undefined *)(long)*(int *)(param_2 + 0x44);
    memcpy((void *)(lVar16 + (long)__n * (long)(int)lVar15),
           *(void **)(*(long *)(param_2 + 0x28) + lVar27),(size_t)__n);
    lVar27 = lVar27 + 0x18;
  }
  lVar15 = FUN_001bcfac(*(undefined8 *)(param_2 + 0x60));
  lVar15 = *(long *)(lVar15 + 0x10);
  iVar11 = 0;
  uVar26 = 0;
  while( true ) {
    uVar9 = (undefined4)param_6;
    iVar12 = (int)param_5;
    iVar10 = (int)__n;
    if (iVar11 == 0x28) break;
    for (lVar27 = 0; lVar27 < *(int *)(param_2 + 0x70); lVar27 = lVar27 + 1) {
      *(undefined4 *)(lVar17 + lVar27 * 4) = *(undefined4 *)(*plVar1 + lVar27 * 4);
    }
    FUN_001bb378(&local_78,param_2);
    __n = (undefined *)0x349;
    param_5 = "photos/vision/barhopper/deep_learning/decoder/oned_decoder_client.cc";
    FUN_001bafa8(&local_98,&local_78,"AutoRegressInference()");
    local_140[0] = local_88;
    local_150 = CONCAT44(uStack_94,local_98);
    local_88 = (long *)0x0;
    uStack_148 = uStack_90;
    FUN_001bc714(&local_88);
    FUN_001ab3ac(local_78);
    if ((local_140[0] != (long *)0x0) && (*local_140[0] != 0)) {
      FUN_001bb0c8(param_1,&local_150);
      FUN_001bc714(local_140);
      goto LAB_001bbe14;
    }
    FUN_001bc714(local_140);
    lVar27 = thunk_FUN_001bc754(pbVar13,pbVar13 + *(int *)(lVar15 + 0xc));
    uVar29 = lVar27 - (long)pbVar13;
    iVar23 = (int)uVar29;
    uVar21 = *(uint *)(lVar15 + 0xc);
    uVar25 = uVar29 & 0xffffffff;
    fVar34 = 0.0;
    local_98 = iVar23;
    pbVar6 = pbVar13;
    for (uVar31 = (ulong)(uVar21 & ((int)uVar21 >> 0x1f ^ 0xffffffffU)); uVar31 != 0;
        uVar31 = uVar31 - 1) {
      fVar33 = expf((float)uVar28 * (float)(int)((uint)*pbVar6 - (int)((ulong)uVar28 >> 0x20)));
      bVar8 = uVar25 != 0;
      fVar34 = fVar34 + fVar33;
      uVar25 = uVar25 - 1;
      if (bVar8) {
        fVar33 = unaff_s10;
      }
      pbVar6 = pbVar6 + 1;
      unaff_s10 = fVar33;
    }
    uVar9 = (undefined4)param_6;
    iVar12 = (int)param_5;
    iVar10 = (int)__n;
    if (iVar23 == 0xf0) {
      if (unaff_s10 / fVar34 < *(float *)(param_2 + 0xd8)) goto switchD_001bb998_default;
      break;
    }
    lVar27 = 0xd0;
    if (0x6a < iVar23 - 0x1fU) {
      lVar27 = 0xd4;
    }
    lVar16 = 0xcc;
    if (0x1c < iVar23 - 1U) {
      lVar16 = lVar27;
    }
    if (unaff_s10 / fVar34 < *(float *)(param_2 + lVar16)) goto switchD_001bb998_default;
    if (iVar11 == 0) {
      uVar9 = FUN_001bc3f4(uVar29 & 0xffffffff);
      param_4[8] = uVar9;
      iVar10 = FUN_001bc3f4(local_98);
      if (iVar10 == 0x20) {
        FUN_001bd000();
        if ((extraout_w8 != 0) && ((extraout_w8 & 0x660) == 0)) goto switchD_001bb998_default;
      }
      else {
        uVar25 = FUN_001bc788(param_3,iVar10);
        if ((uVar25 & 1) == 0) goto switchD_001bb998_default;
      }
    }
    FUN_001bc3bc(&local_168,&local_98);
    bVar2 = pbVar14[1];
    bVar3 = *pbVar14;
    FUN_001bc3bc(plVar1,&local_98);
    FUN_001bc474(plVar1,*(undefined8 *)(param_2 + 0x78));
    if ((long)*(int *)(param_2 + 0x70) != *(long *)(param_2 + 0x80) - *(long *)(param_2 + 0x78) >> 2
       ) {
      pcVar18 = "tokens_fifo_.size() == num_previous_tokens_";
      uVar28 = 0x372;
      uVar19 = 0x2b;
      goto LAB_001bbf80;
    }
    if (bVar3 < bVar2) {
      uVar26 = uVar26 + 1;
    }
    iVar11 = iVar11 + 1;
  }
  uVar21 = (uint)((ulong)((long)piStack_160 - (long)local_168) >> 2);
  if ((int)uVar21 < 2) {
    uVar21 = 1;
  }
  *(bool *)((long)param_4 + 0x25) = uVar21 <= uVar26;
  if (uVar21 <= uVar26) {
    thunk_FUN_001bcf68();
  }
  if (local_168 == piStack_160) goto switchD_001bb998_default;
  pbVar13 = (byte *)FUN_001bc3f4(*local_168);
  iVar11 = (int)pbVar13;
  if (iVar11 == 1) {
    FUN_001bd000();
    if ((extraout_w8_00 != 0) && ((extraout_w8_00 & 1) == 0)) {
      pcVar18 = "recognition_options.HasBarcodeFormat(CODE_128)";
      uVar28 = 0x26f;
      uVar19 = 0x2e;
      goto LAB_001bbf80;
    }
    if ((ulong)((long)piStack_160 - (long)local_168 >> 2) < 3) goto switchD_001bb998_default;
    iVar11 = *local_168;
    if ((2 < iVar11 - 0x86U) || (piStack_160[-1] != 0x89)) goto switchD_001bb998_default;
    iVar23 = iVar11 + -0x1f;
    iVar12 = *(int *)(param_3 + 0x34);
    iVar10 = 0xeb - iVar11;
    if (2 < iVar11 - 0x86U) {
      iVar10 = 0;
    }
    uVar28 = FUN_001aa10c(&local_150);
    iVar11 = 0;
    uVar26 = 0;
    uVar21 = 0;
    bVar8 = false;
    uVar22 = 0;
    for (uVar25 = 1; uVar32 = uVar21, uVar25 < (ulong)((long)piStack_160 - (long)local_168 >> 2);
        uVar25 = uVar25 + 1) {
      uVar22 = local_168[uVar25];
      uVar21 = uVar22 - 0x1f;
      if (0x6a < uVar21) goto LAB_001bbe04;
      if (uVar21 != 0x6a) {
        iVar11 = iVar11 + 1;
        iVar23 = iVar23 + uVar21 * iVar11;
        uVar26 = (uint)((byte)local_150 >> 1);
        if ((local_150 & 1) != 0) {
          uVar26 = (uint)uStack_148;
        }
      }
      if (((uVar22 & 0xfffffffe) == 0x86) || (uVar21 == 0x69)) goto LAB_001bbe04;
      if (iVar10 == 99) {
        if ((int)uVar22 < 0x83) {
          uVar22 = (uVar21 & 0xff) / 10;
          uVar28 = FUN_001bcf94(uVar28,uVar22 + 0x30);
          uVar28 = FUN_001bcf94(uVar28,uVar21 + uVar22 * -10 | 0x30);
        }
        else {
          if (uVar22 == 0x83) goto switchD_001bbc24_caseD_83;
          if (uVar22 == 0x84) goto LAB_001bbb90;
          if (uVar22 != 0x85) {
            iVar10 = 99;
            bVar7 = false;
            goto switchD_001bbc24_caseD_81;
          }
          uVar28 = FUN_001bd0dc();
        }
switchD_001bbc24_caseD_82:
        iVar10 = 99;
        bVar7 = false;
switchD_001bbc24_caseD_81:
        bVar20 = bVar7;
        iVar30 = 0x65;
        iVar24 = iVar10;
      }
      else {
        if (iVar10 == 100) {
          if ((int)uVar22 < 0x7f) {
            uVar28 = FUN_001bcf94(uVar28,uVar22 + 1);
          }
          else {
            iVar10 = 100;
            bVar20 = true;
            iVar24 = 0x65;
            iVar30 = iVar10;
            bVar7 = false;
            switch(uVar22) {
            case 0x81:
              goto switchD_001bbc24_caseD_84;
            case 0x82:
              goto switchD_001bbc24_caseD_82;
            default:
              goto switchD_001bbc24_caseD_81;
            case 0x84:
              goto switchD_001bbbe8_caseD_84;
            case 0x85:
              uVar28 = FUN_001bd0dc();
            }
          }
switchD_001bbc24_caseD_83:
          iVar10 = 100;
          bVar7 = false;
          goto switchD_001bbc24_caseD_81;
        }
        if (iVar10 != 0x65) {
          bVar7 = false;
          goto switchD_001bbc24_caseD_81;
        }
        if ((int)uVar22 < 0x5f) {
          iVar10 = uVar22 + 1;
        }
        else {
          if (0x7e < (int)uVar22) {
            bVar20 = false;
            iVar10 = 100;
            iVar30 = iVar10;
            iVar24 = 0x65;
            bVar7 = true;
            switch(uVar22) {
            case 0x81:
              goto switchD_001bbc24_caseD_81;
            case 0x82:
              goto switchD_001bbc24_caseD_82;
            case 0x83:
              goto switchD_001bbc24_caseD_83;
            default:
              goto switchD_001bbc24_caseD_84;
            case 0x85:
              uVar28 = FUN_001bd0dc();
              goto switchD_001bbbe8_caseD_84;
            }
          }
          iVar10 = uVar22 - 0x5f;
        }
        uVar28 = FUN_001bcf94(uVar28,iVar10);
switchD_001bbbe8_caseD_84:
LAB_001bbb90:
        bVar20 = false;
        iVar30 = 100;
        iVar24 = 0x65;
      }
switchD_001bbc24_caseD_84:
      iVar10 = iVar30;
      if (!bVar8) {
        iVar10 = iVar24;
      }
      bVar8 = bVar20;
      uVar22 = uVar32;
    }
    if ((int)(iVar23 - iVar11 * uVar22) % 0x67 == uVar22) {
      FUN_004867e0(&local_150,(long)(int)uVar26,0xffffffffffffffff);
      FUN_001bcfe8();
      if (iVar12 <= extraout_w8_05) {
        uVar9 = 1;
        goto LAB_001bbde8;
      }
    }
  }
  else if (iVar11 == 2) {
    FUN_001bd000();
    if ((extraout_w8_01 != 0) && ((extraout_w8_01 >> 1 & 1) == 0)) {
      pcVar18 = "recognition_options.HasBarcodeFormat(CODE_39)";
      uVar28 = 0x273;
LAB_001bc314:
      uVar19 = 0x2d;
LAB_001bbf80:
      FUN_00450de8(&local_150,"photos/vision/barhopper/deep_learning/decoder/oned_decoder_client.cc"
                   ,uVar28,pcVar18,uVar19);
                    /* WARNING: Subroutine does not return */
      FUN_00450e0c(&local_150);
    }
    iVar11 = *(int *)(param_3 + 0x38);
    if ((((ulong)((long)piStack_160 - (long)local_168 >> 2) < (long)iVar11 + 2U) ||
        (*local_168 != 0xb1)) || (piStack_160[-1] != 0xb1)) goto switchD_001bb998_default;
    cVar4 = *(char *)(param_3 + 0x48);
    cVar5 = *(char *)(param_3 + 0x49);
    FUN_001aa10c(&local_150);
    for (uVar25 = 1; uVar28 = FUN_001bd0ac(), uVar25 < extraout_x9; uVar25 = uVar25 + 1) {
      uVar26 = *(int *)(extraout_x8 + uVar25 * 4) - 0x8a;
      if (0x2b < uVar26) goto LAB_001bbe04;
      FUN_001bcf94(uVar28,"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ-. *$/+%"[uVar26]);
    }
    if (cVar4 == '\0') {
LAB_001bc1b4:
      FUN_001bcfe8();
      if (iVar11 <= extraout_w8_06) {
        if (cVar5 != '\0') {
          FUN_001cf028(&local_98,&local_150);
          FUN_001bc7d0(&local_150,&local_98);
          FUN_001bd074();
          uVar25 = local_150 >> 1 & 0x7f;
          if ((local_150 & 1) != 0) {
            uVar25 = uStack_148;
          }
          if (uVar25 == 0) goto LAB_001bbe04;
        }
        uVar9 = 2;
        goto LAB_001bbde8;
      }
    }
    else {
      FUN_001bcfe8();
      uVar26 = extraout_w8_04 - 1;
      if (iVar11 <= (int)uVar26) {
        iVar10 = 0;
        for (uVar25 = 0; (uVar26 & ((int)uVar26 >> 0x1f ^ 0xffffffffU)) != uVar25;
            uVar25 = uVar25 + 1) {
          FUN_001aa058(&local_98,"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ-. $/+%abcd*");
          plVar1 = (long *)((ulong)&local_150 | 1);
          if ((local_150 & 1) != 0) {
            plVar1 = local_140[0];
          }
          iVar12 = FUN_004864b8(&local_98,*(undefined1 *)((long)plVar1 + uVar25),0);
          iVar10 = iVar10 + iVar12;
          FUN_001bd074();
        }
        plVar1 = (long *)((ulong)&local_150 | 1);
        if ((local_150 & 1) != 0) {
          plVar1 = local_140[0];
        }
        if (*(char *)((long)plVar1 + (long)(int)uVar26) ==
            "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ-. $/+%abcd*"[iVar10 % 0x2b]) {
          uVar25 = local_150 >> 1 & 0x7f;
          if ((local_150 & 1) != 0) {
            uVar25 = uStack_148;
          }
          FUN_004867e0(&local_150,uVar25 - 1,1);
          goto LAB_001bc1b4;
        }
      }
    }
  }
  else if (iVar11 == 4) {
    FUN_001bd000();
    if ((extraout_w8_02 != 0) && ((extraout_w8_02 >> 2 & 1) == 0)) {
      pcVar18 = "recognition_options.HasBarcodeFormat(CODE_93)";
      uVar28 = 0x279;
      goto LAB_001bc314;
    }
    if ((((ulong)((long)piStack_160 - (long)local_168 >> 2) < (long)*(int *)(param_3 + 0x3c) + 2U)
        || (*local_168 != 0xe5)) || (piStack_160[-1] != 0xe5)) goto switchD_001bb998_default;
    FUN_001aa10c(&local_150);
    for (uVar25 = 1; uVar28 = FUN_001bd0ac(), uVar25 < extraout_x9_00; uVar25 = uVar25 + 1) {
      uVar26 = *(int *)(extraout_x8_00 + uVar25 * 4) - 0xb6;
      if (0x2f < uVar26) goto LAB_001bbe04;
      FUN_001bcf94(uVar28,"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ-. $/+%abcd*"[uVar26]);
    }
    uVar25 = FUN_001cf6e8(&local_150);
    if ((uVar25 & 1) != 0) {
      uVar25 = local_150 >> 1 & 0x7f;
      if ((local_150 & 1) != 0) {
        uVar25 = uStack_148;
      }
      FUN_004867e0(&local_150,uVar25 - 2,2);
      FUN_001aa10c(&local_98);
      uVar25 = FUN_001cf7d0(&local_150,&local_98);
      if ((uVar25 & 1) != 0) {
        param_4[8] = 4;
        FUN_00486a74(param_4 + 2,&local_98);
        *param_4 = 0x3f800000;
      }
      FUN_001bd074();
    }
  }
  else {
    if (iVar11 != 0x80) {
      if (iVar11 == 0x20) {
        switch((long)piStack_160 - (long)local_168 >> 2) {
        case 0x1c565d:
                    /* WARNING: This code block may not be properly labeled as switch case */
          *pbVar13 = extraout_w1 & 1;
          iVar11 = 1;
          if (iVar10 < 1) {
            iVar11 = -1;
          }
          pbVar13[1] = (byte)iVar11;
          iVar23 = 1;
          if (iVar12 < 1) {
            iVar23 = -1;
          }
          pbVar13[2] = (byte)iVar23;
          *(int *)(pbVar13 + 4) = iVar11 * iVar10;
          *(int *)(pbVar13 + 8) = iVar23 * iVar12;
          *(undefined4 *)(pbVar13 + 0xc) = param_8;
          *(int *)(pbVar13 + 0x10) = (iVar11 * iVar10) / 2;
          *(undefined4 *)(pbVar13 + 0x14) = uVar9;
          *(undefined4 *)(pbVar13 + 0x18) = param_7;
          return;
        }
        goto switchD_001bb998_default;
      }
      pcVar18 = "false";
      uVar28 = 0x281;
      uVar19 = 5;
      goto LAB_001bbf80;
    }
    FUN_001bd000();
    if ((extraout_w8_03 != 0) && ((extraout_w8_03 >> 7 & 1) == 0)) {
      pcVar18 = "recognition_options.HasBarcodeFormat(ITF)";
      uVar28 = 0x27d;
      uVar19 = 0x29;
      goto LAB_001bbf80;
    }
    if (((ulong)((long)piStack_160 - (long)local_168 >> 2) < (ulong)(long)*(int *)(param_3 + 0x40))
       || (((uint)((long)piStack_160 - (long)local_168) >> 2 & 1) != 0))
    goto switchD_001bb998_default;
    uVar28 = FUN_001aa10c(&local_150);
    for (uVar25 = 0; uVar25 < (ulong)((long)piStack_160 - (long)local_168 >> 2); uVar25 = uVar25 + 1
        ) {
      if (9 < local_168[uVar25] - 0xe6U) goto LAB_001bbe04;
      uVar28 = FUN_001bcf94(uVar28,local_168[uVar25] + 0x4a);
    }
    uVar9 = 0x80;
LAB_001bbde8:
    param_4[8] = uVar9;
    FUN_00486a74(param_4 + 2,&local_150);
    *param_4 = 0x3f800000;
  }
LAB_001bbe04:
  FUN_00485e08(&local_150);
switchD_001bb998_default:
  *param_1 = 0;
LAB_001bbe14:
  FUN_001ab3e8(&local_168);
  FUN_0045d7e0(param_2 + 0x50);
  return;
}

