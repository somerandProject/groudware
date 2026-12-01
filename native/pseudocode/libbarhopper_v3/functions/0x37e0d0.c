// rea decompile_all
// name: FUN_0037e0d0
// address: 0x37e0d0
// body: available
// range: 0x37e0d0-0x37ebbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37ebb4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x37ebb8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x37ebbc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037e0d0(long *param_1,int *param_2,int *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  uint uVar23;
  int iVar24;
  ulong uVar25;
  undefined4 *puVar26;
  uint uVar27;
  uint *puVar28;
  void **ppvVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  ulong uVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  undefined4 uVar39;
  uint local_114;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  uint local_b0;
  int local_a8;
  void *local_a0 [3];
  void *local_88;
  undefined8 local_80;
  uint uStack_78;
  uint uStack_74;
  uint local_70 [2];
  long local_68;
  
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  uStack_f8 = param_1[1];
  local_100 = *param_1;
  uStack_e8 = param_1[3];
  local_f0 = param_1[2];
  local_b0 = *(uint *)(param_1 + 10);
  uStack_c8 = param_1[7];
  local_d0 = param_1[6];
  local_b8 = param_1[9];
  local_c0 = param_1[8];
  uStack_d8 = param_1[5];
  local_e0 = param_1[4];
  iVar1 = *param_2;
  if (5 < iVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar16 = 5 - iVar1;
  local_88._0_4_ = 5;
  if (0 < (int)uVar16) {
    uVar21 = (ulong)uVar16;
    if (uVar16 < 8) {
      uVar25 = 0;
    }
    else {
      uVar25 = uVar21 & 0xfffffff8;
      puVar28 = local_70;
      uVar34 = uVar25;
      do {
        puVar28[-2] = 1;
        puVar28[-1] = 1;
        puVar28[-4] = 1;
        puVar28[-3] = 1;
        puVar28[2] = 1;
        puVar28[3] = 1;
        puVar28[0] = 1;
        puVar28[1] = 1;
        uVar34 = uVar34 - 8;
        puVar28 = puVar28 + 8;
      } while (uVar34 != 0);
      if (uVar25 == uVar21) goto LAB_0037e1a0;
    }
    lVar22 = uVar21 - uVar25;
    puVar26 = (undefined4 *)((long)&local_88 + (uVar25 + 2) * 4);
    do {
      lVar22 = lVar22 + -1;
      *puVar26 = 1;
      puVar26 = puVar26 + 1;
    } while (lVar22 != 0);
  }
LAB_0037e1a0:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar16 * 4),param_2 + 2,(long)iVar1 << 2);
  iVar1 = *param_3;
  if (5 < iVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar16 = 5 - iVar1;
  local_a8 = 5;
  if (0 < (int)uVar16) {
    uVar21 = (ulong)uVar16;
    if (uVar16 < 8) {
      uVar25 = 0;
    }
    else {
      uVar25 = uVar21 & 0xfffffff8;
      ppvVar29 = local_a0 + 2;
      uVar34 = uVar25;
      do {
        ppvVar29[-1] = (void *)0x100000001;
        ppvVar29[-2] = (void *)0x100000001;
        ppvVar29[1] = (void *)0x100000001;
        *ppvVar29 = (void *)0x100000001;
        uVar34 = uVar34 - 8;
        ppvVar29 = ppvVar29 + 4;
      } while (uVar34 != 0);
      if (uVar25 == uVar21) goto LAB_0037e238;
    }
    lVar22 = uVar21 - uVar25;
    puVar26 = (undefined4 *)((long)local_a0 + uVar25 * 4);
    do {
      lVar22 = lVar22 + -1;
      *puVar26 = 1;
      puVar26 = puVar26 + 1;
    } while (lVar22 != 0);
  }
LAB_0037e238:
  memcpy((void *)((long)local_a0 + (long)(int)uVar16 * 4),param_3 + 2,(long)iVar1 << 2);
  FUN_0037df6c(&local_100,5);
  iVar1 = (int)local_88;
  puVar28 = local_80;
  if ((int)local_88 < 6) {
    puVar28 = (uint *)&local_80;
  }
  uVar16 = *puVar28;
  if (uVar16 == 0) {
    uVar19 = 0;
  }
  else {
    if ((local_b8 & 1) == 0) {
      uVar23 = local_100._4_4_;
      if (local_100 < 0) {
        uVar23 = local_100._4_4_ + uVar16;
      }
joined_r0x0037e2c0:
      if (0 < local_d0._4_4_) goto LAB_0037e2c4;
LAB_0037e2f4:
      if ((int)uVar23 < (int)uVar16) {
        uVar19 = uVar23;
        if ((int)uVar23 < 0) {
          uVar19 = 0xffffffff;
        }
      }
      else {
        uVar19 = uVar16 - 1;
      }
    }
    else {
      if (0 < local_d0._4_4_) {
        uVar23 = uVar16 | 0x80000000;
        goto joined_r0x0037e2c0;
      }
      uVar23 = 0x7fffffff;
      if (local_d0._4_4_ < 1) goto LAB_0037e2f4;
LAB_0037e2c4:
      uVar19 = uVar16;
      if ((int)uVar23 <= (int)uVar16) {
        uVar19 = uVar23 & ((int)uVar23 >> 0x1f ^ 0xffffffffU);
      }
    }
    if ((local_b0 & 1) == 0) {
      if ((local_b8 & 0x100000000) == 0) {
        uVar23 = uStack_e8._4_4_;
        if (uStack_e8 < 0) {
          uVar23 = uStack_e8._4_4_ + uVar16;
        }
joined_r0x0037e66c:
        if (local_d0._4_4_ < 1) {
          if ((int)uVar23 < (int)uVar16) {
            if ((int)uVar23 < 0) {
              uVar23 = 0xffffffff;
            }
            uVar16 = uVar23;
          }
          else {
            uVar16 = uVar16 - 1;
          }
        }
        else if ((int)uVar23 <= (int)uVar16) goto LAB_0037e348;
      }
      else {
        if (local_d0._4_4_ < 1) {
          uVar23 = uVar16 | 0x80000000;
          goto joined_r0x0037e66c;
        }
        uVar23 = 0x7fffffff;
        if ((int)uVar16 < 0x7fffffff) goto LAB_0037e364;
LAB_0037e348:
        uVar16 = uVar23 & ((int)uVar23 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar16 = uVar19 + 1;
    }
  }
LAB_0037e364:
  puVar28 = local_80 + 1;
  if ((int)local_88 < 6) {
    puVar28 = (uint *)((long)&local_80 + 4);
  }
  uVar23 = *puVar28;
  if (uVar23 == 0) {
    uVar36 = 0;
    uVar30 = 0;
  }
  else {
    if (((byte)local_b8 >> 1 & 1) == 0) {
      uVar30 = (uint)uStack_f8;
      if ((int)(uint)uStack_f8 < 0) {
        uVar30 = (uint)uStack_f8 + uVar23;
      }
joined_r0x0037e3c8:
      if (0 < (int)uStack_c8) goto LAB_0037e3cc;
LAB_0037e3f8:
      if ((int)uVar30 < (int)uVar23) {
        uVar36 = uVar30;
        if ((int)uVar30 < 0) {
          uVar36 = 0xffffffff;
        }
      }
      else {
        uVar36 = uVar23 - 1;
      }
    }
    else {
      if (0 < (int)uStack_c8) {
        uVar30 = uVar23 | 0x80000000;
        goto joined_r0x0037e3c8;
      }
      uVar30 = 0x7fffffff;
      if ((int)uStack_c8 < 1) goto LAB_0037e3f8;
LAB_0037e3cc:
      uVar36 = uVar23;
      if ((int)uVar30 <= (int)uVar23) {
        uVar36 = uVar30 & ((int)uVar30 >> 0x1f ^ 0xffffffffU);
      }
    }
    if (((byte)local_b0 >> 1 & 1) == 0) {
      if ((local_b8._4_2_ >> 1 & 1) == 0) {
        uVar30 = (uint)local_e0;
        if ((int)(uint)local_e0 < 0) {
          uVar30 = (uint)local_e0 + uVar23;
        }
joined_r0x0037e68c:
        if ((int)uStack_c8 < 1) {
          if ((int)uVar30 < (int)uVar23) {
            if ((int)uVar30 < 0) {
              uVar30 = 0xffffffff;
            }
          }
          else {
            uVar30 = uVar23 - 1;
          }
        }
        else {
          if ((int)uVar23 < (int)uVar30) goto LAB_0037e430;
LAB_0037e44c:
          uVar30 = uVar30 & ((int)uVar30 >> 0x1f ^ 0xffffffffU);
        }
      }
      else {
        if ((int)uStack_c8 < 1) {
          uVar30 = uVar23 | 0x80000000;
          goto joined_r0x0037e68c;
        }
        uVar30 = 0x7fffffff;
        if (0x7ffffffe < (int)uVar23) goto LAB_0037e44c;
LAB_0037e430:
        uVar30 = uVar23;
      }
    }
    else {
      uVar30 = uVar36 + 1;
    }
  }
  puVar28 = local_80 + 2;
  if ((int)local_88 < 6) {
    puVar28 = &uStack_78;
  }
  uVar12 = *puVar28;
  if (uVar12 == 0) {
    uVar13 = 0;
  }
  else {
    if (((byte)local_b8 >> 2 & 1) == 0) {
      uVar35 = uStack_f8._4_4_;
      if (uStack_f8 < 0) {
        uVar35 = uStack_f8._4_4_ + uVar12;
      }
joined_r0x0037e4cc:
      if (0 < uStack_c8._4_4_) goto LAB_0037e4d0;
LAB_0037e4fc:
      if ((int)uVar35 < (int)uVar12) {
        uVar13 = uVar35;
        if ((int)uVar35 < 0) {
          uVar13 = 0xffffffff;
        }
      }
      else {
        uVar13 = uVar12 - 1;
      }
    }
    else {
      if (0 < uStack_c8._4_4_) {
        uVar35 = uVar12 | 0x80000000;
        goto joined_r0x0037e4cc;
      }
      uVar35 = 0x7fffffff;
      if (uStack_c8._4_4_ < 1) goto LAB_0037e4fc;
LAB_0037e4d0:
      uVar13 = uVar12;
      if ((int)uVar35 <= (int)uVar12) {
        uVar13 = uVar35 & ((int)uVar35 >> 0x1f ^ 0xffffffffU);
      }
    }
    if (((byte)local_b0 >> 2 & 1) == 0) {
      if ((local_b8._4_2_ >> 2 & 1) == 0) {
        uVar35 = local_e0._4_4_;
        if (local_e0 < 0) {
          uVar35 = local_e0._4_4_ + uVar12;
        }
joined_r0x0037e6ac:
        if (uStack_c8._4_4_ < 1) {
          if ((int)uVar35 < (int)uVar12) {
            if ((int)uVar35 < 0) {
              uVar35 = 0xffffffff;
            }
            uVar12 = uVar35;
          }
          else {
            uVar12 = uVar12 - 1;
          }
        }
        else if ((int)uVar35 <= (int)uVar12) goto LAB_0037e54c;
      }
      else {
        if (uStack_c8._4_4_ < 1) {
          uVar35 = uVar12 | 0x80000000;
          goto joined_r0x0037e6ac;
        }
        uVar35 = 0x7fffffff;
        if ((int)uVar12 < 0x7fffffff) goto LAB_0037e564;
LAB_0037e54c:
        uVar12 = uVar35 & ((int)uVar35 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar12 = uVar13 + 1;
    }
  }
LAB_0037e564:
  puVar28 = local_80 + 3;
  if ((int)local_88 < 6) {
    puVar28 = &uStack_74;
  }
  uVar35 = *puVar28;
  if (uVar35 == 0) {
    local_114 = 0;
  }
  else {
    if (((byte)local_b8 >> 3 & 1) == 0) {
      uVar31 = (uint)local_f0;
      if ((int)(uint)local_f0 < 0) {
        uVar31 = (uint)local_f0 + uVar35;
      }
joined_r0x0037e5cc:
      if (0 < (int)local_c0) goto LAB_0037e5d0;
LAB_0037e5f4:
      if ((int)uVar31 < (int)uVar35) {
        if ((int)uVar31 < 0) {
          uVar31 = 0xffffffff;
        }
      }
      else {
        uVar31 = uVar35 - 1;
      }
LAB_0037e60c:
      local_114 = uVar31;
    }
    else {
      if (0 < (int)local_c0) {
        uVar31 = uVar35 | 0x80000000;
        goto joined_r0x0037e5cc;
      }
      uVar31 = 0x7fffffff;
      if ((int)local_c0 < 1) goto LAB_0037e5f4;
LAB_0037e5d0:
      local_114 = uVar35;
      if ((int)uVar31 <= (int)uVar35) {
        uVar31 = uVar31 & ((int)uVar31 >> 0x1f ^ 0xffffffffU);
        goto LAB_0037e60c;
      }
    }
    if (((byte)local_b0 >> 3 & 1) == 0) {
      if ((local_b8._4_2_ >> 3 & 1) == 0) {
        uVar31 = (uint)uStack_d8;
        if ((int)(uint)uStack_d8 < 0) {
          uVar31 = (uint)uStack_d8 + uVar35;
        }
joined_r0x0037e6cc:
        if ((int)local_c0 < 1) {
          if ((int)uVar31 < (int)uVar35) {
            if ((int)uVar31 < 0) {
              uVar31 = 0xffffffff;
            }
            uVar35 = uVar31;
          }
          else {
            uVar35 = uVar35 - 1;
          }
        }
        else if ((int)uVar31 <= (int)uVar35) goto LAB_0037e65c;
      }
      else {
        if ((int)local_c0 < 1) {
          uVar31 = uVar35 | 0x80000000;
          goto joined_r0x0037e6cc;
        }
        uVar31 = 0x7fffffff;
        if ((int)uVar35 < 0x7fffffff) goto LAB_0037e700;
LAB_0037e65c:
        uVar35 = uVar31 & ((int)uVar31 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar35 = local_114 + 1;
    }
  }
LAB_0037e700:
  puVar28 = local_80 + 4;
  if ((int)local_88 < 6) {
    puVar28 = local_70;
  }
  uVar31 = *puVar28;
  iVar11 = local_c0._4_4_;
  if (uVar31 == 0) {
    uVar38 = 0;
    goto LAB_0037e820;
  }
  if (((byte)local_b8 >> 4 & 1) == 0) {
    uVar27 = local_f0._4_4_;
    if (local_f0 < 0) {
      uVar27 = local_f0._4_4_ + uVar31;
    }
joined_r0x0037e77c:
    if (0 < local_c0._4_4_) goto LAB_0037e780;
LAB_0037e7b0:
    if ((int)uVar27 < (int)uVar31) {
      uVar38 = uVar27;
      if ((int)uVar27 < 0) {
        uVar38 = 0xffffffff;
      }
    }
    else {
      uVar38 = uVar31 - 1;
    }
  }
  else {
    if (0 < local_c0._4_4_) {
      uVar27 = uVar31 | 0x80000000;
      goto joined_r0x0037e77c;
    }
    uVar27 = 0x7fffffff;
    if (local_c0._4_4_ < 1) goto LAB_0037e7b0;
LAB_0037e780:
    uVar38 = uVar31;
    if ((int)uVar27 <= (int)uVar31) {
      uVar38 = uVar27 & ((int)uVar27 >> 0x1f ^ 0xffffffffU);
    }
  }
  if (((byte)local_b0 >> 4 & 1) != 0) {
    uVar31 = uVar38 + 1;
    goto LAB_0037e820;
  }
  if ((local_b8._4_2_ >> 4 & 1) == 0) {
    uVar27 = uStack_d8._4_4_;
    if (uStack_d8 < 0) {
      uVar27 = uStack_d8._4_4_ + uVar31;
    }
joined_r0x0037eb94:
    if (local_c0._4_4_ < 1) {
      if ((int)uVar27 < (int)uVar31) {
        if ((int)uVar27 < 0) {
          uVar27 = 0xffffffff;
        }
        uVar31 = uVar27;
      }
      else {
        uVar31 = uVar31 - 1;
      }
      goto LAB_0037e820;
    }
    if ((int)uVar31 < (int)uVar27) goto LAB_0037e820;
  }
  else {
    if (local_c0._4_4_ < 1) {
      uVar27 = uVar31 | 0x80000000;
      goto joined_r0x0037eb94;
    }
    uVar27 = 0x7fffffff;
    if ((int)uVar31 < 0x7fffffff) goto LAB_0037e820;
  }
  uVar31 = uVar27 & ((int)uVar27 >> 0x1f ^ 0xffffffffU);
LAB_0037e820:
  iVar32 = uVar23 * uVar19;
  iVar2 = uVar23 * uVar16;
  bVar10 = iVar2 <= iVar32;
  if (local_d0._4_4_ < 1) {
    bVar10 = iVar32 <= iVar2;
  }
  if (!bVar10) {
    uVar16 = uVar31 - uVar38;
    iVar3 = local_d0._4_4_ * uVar23;
    iVar14 = uVar36 + iVar32;
    iVar24 = local_d0._4_4_;
    do {
      uVar19 = uStack_78;
      if (5 < iVar1) {
        uVar19 = local_80[2];
      }
      iVar4 = uVar19 * (iVar32 + uVar30);
      iVar15 = uVar19 * (iVar32 + uVar36);
      bVar10 = iVar4 <= iVar15;
      if ((int)uStack_c8 < 1) {
        bVar10 = iVar15 <= iVar4;
      }
      if (!bVar10) {
        iVar5 = uVar19 * (int)uStack_c8;
        iVar24 = uVar13 + uVar19 * iVar14;
        iVar17 = (int)uStack_c8;
        do {
          uVar19 = uStack_74;
          if (5 < iVar1) {
            uVar19 = local_80[3];
          }
          iVar6 = uVar19 * (iVar15 + uVar12);
          iVar37 = uVar19 * (iVar15 + uVar13);
          bVar10 = iVar6 <= iVar37;
          if (uStack_c8._4_4_ < 1) {
            bVar10 = iVar37 <= iVar6;
          }
          if (!bVar10) {
            iVar7 = uVar19 * uStack_c8._4_4_;
            iVar17 = local_114 + uVar19 * iVar24;
            do {
              uVar19 = local_70[0];
              if (5 < iVar1) {
                uVar19 = local_80[4];
              }
              iVar8 = uVar19 * (iVar37 + uVar35);
              iVar18 = uVar19 * (iVar37 + local_114);
              bVar10 = iVar8 <= iVar18;
              if ((int)local_c0 < 1) {
                bVar10 = iVar18 <= iVar8;
              }
              if (!bVar10) {
                uVar23 = uVar19 * (int)local_c0;
                if (iVar11 == 1) {
                  lVar20 = (long)(int)(uVar19 * iVar17);
                  lVar22 = ((int)uVar38 + lVar20) * 4;
                  iVar18 = (int)local_c0;
                  do {
                    lVar20 = (int)uVar23 + lVar20;
                    if (0 < (int)uVar16) {
                      memcpy((void *)param_4[1],(void *)(*param_4 + lVar22),(ulong)uVar16 << 2);
                      param_4[1] = param_4[1] + (ulong)uVar16 * 4;
                      iVar18 = (int)local_c0;
                    }
                    bVar10 = iVar8 <= lVar20;
                    if (iVar18 < 1) {
                      bVar10 = lVar20 <= iVar8;
                    }
                    lVar22 = lVar22 + (-(ulong)(uVar23 >> 0x1f) & 0xfffffffc00000000 |
                                      (ulong)uVar23 << 2);
                  } while (!bVar10);
                }
                else {
                  do {
                    bVar10 = (int)uVar31 <= (int)uVar38;
                    if (local_c0._4_4_ < 1) {
                      bVar10 = (int)uVar38 <= (int)uVar31;
                    }
                    if (!bVar10) {
                      iVar33 = iVar18 + uVar38;
                      do {
                        puVar26 = (undefined4 *)param_4[1];
                        uVar39 = *(undefined4 *)(*param_4 + (long)iVar33 * 4);
                        param_4[1] = (long)(puVar26 + 1);
                        *puVar26 = uVar39;
                        iVar33 = local_c0._4_4_ + iVar33;
                        bVar10 = (int)(iVar18 + uVar31) <= iVar33;
                        if (local_c0._4_4_ < 1) {
                          bVar10 = iVar33 <= (int)(iVar18 + uVar31);
                        }
                      } while (!bVar10);
                    }
                    iVar18 = iVar18 + uVar23;
                    bVar10 = iVar8 <= iVar18;
                    if ((int)local_c0 < 1) {
                      bVar10 = iVar18 <= iVar8;
                    }
                  } while (!bVar10);
                }
              }
              iVar37 = iVar37 + iVar7;
              bVar10 = iVar6 <= iVar37;
              if (uStack_c8._4_4_ < 1) {
                bVar10 = iVar37 <= iVar6;
              }
              iVar17 = iVar17 + iVar7;
            } while (!bVar10);
            iVar17 = (int)uStack_c8;
          }
          iVar15 = iVar15 + iVar5;
          bVar10 = iVar4 <= iVar15;
          if (iVar17 < 1) {
            bVar10 = iVar15 <= iVar4;
          }
          iVar24 = iVar24 + iVar5;
        } while (!bVar10);
        iVar24 = local_d0._4_4_;
      }
      iVar32 = iVar32 + iVar3;
      bVar10 = iVar2 <= iVar32;
      if (iVar24 < 1) {
        bVar10 = iVar32 <= iVar2;
      }
      iVar14 = iVar14 + iVar3;
    } while (!bVar10);
  }
  if ((5 < local_a8) && (local_a0[0] != (void *)0x0)) {
    free(local_a0[0]);
  }
  if ((local_80 != (uint *)0x0) && (5 < iVar1)) {
    free(local_80);
  }
  if (*(long *)(lVar9 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

