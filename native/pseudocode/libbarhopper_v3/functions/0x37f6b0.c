// rea decompile_all
// name: FUN_0037f6b0
// address: 0x37f6b0
// body: available
// range: 0x37f6b0-0x380183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x380178 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x38017c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x380180 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037f6b0(long *param_1,int *param_2,int *param_3,long *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  bool bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  long lVar24;
  uint uVar25;
  int iVar26;
  ulong uVar27;
  undefined4 *puVar28;
  uint uVar29;
  uint *puVar30;
  void **ppvVar31;
  undefined8 uVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  ulong uVar37;
  uint uVar38;
  uint uVar39;
  int iVar40;
  int iVar41;
  uint local_10c;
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
  
  lVar12 = tpidr_el0;
  local_68 = *(long *)(lVar12 + 0x28);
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
  iVar3 = *param_2;
  if (5 < iVar3) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar19 = 5 - iVar3;
  local_88._0_4_ = 5;
  if (0 < (int)uVar19) {
    uVar23 = (ulong)uVar19;
    if (uVar19 < 8) {
      uVar27 = 0;
    }
    else {
      uVar27 = uVar23 & 0xfffffff8;
      puVar30 = local_70;
      uVar37 = uVar27;
      do {
        puVar30[-2] = 1;
        puVar30[-1] = 1;
        puVar30[-4] = 1;
        puVar30[-3] = 1;
        puVar30[2] = 1;
        puVar30[3] = 1;
        puVar30[0] = 1;
        puVar30[1] = 1;
        uVar37 = uVar37 - 8;
        puVar30 = puVar30 + 8;
      } while (uVar37 != 0);
      if (uVar27 == uVar23) goto LAB_0037f780;
    }
    lVar24 = uVar23 - uVar27;
    puVar28 = (undefined4 *)((long)&local_88 + (uVar27 + 2) * 4);
    do {
      lVar24 = lVar24 + -1;
      *puVar28 = 1;
      puVar28 = puVar28 + 1;
    } while (lVar24 != 0);
  }
LAB_0037f780:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar19 * 4),param_2 + 2,(long)iVar3 << 2);
  iVar3 = *param_3;
  if (5 < iVar3) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar19 = 5 - iVar3;
  local_a8 = 5;
  if (0 < (int)uVar19) {
    uVar23 = (ulong)uVar19;
    if (uVar19 < 8) {
      uVar27 = 0;
    }
    else {
      uVar27 = uVar23 & 0xfffffff8;
      ppvVar31 = local_a0 + 2;
      uVar37 = uVar27;
      do {
        ppvVar31[-1] = (void *)0x100000001;
        ppvVar31[-2] = (void *)0x100000001;
        ppvVar31[1] = (void *)0x100000001;
        *ppvVar31 = (void *)0x100000001;
        uVar37 = uVar37 - 8;
        ppvVar31 = ppvVar31 + 4;
      } while (uVar37 != 0);
      if (uVar27 == uVar23) goto LAB_0037f818;
    }
    lVar24 = uVar23 - uVar27;
    puVar28 = (undefined4 *)((long)local_a0 + uVar27 * 4);
    do {
      lVar24 = lVar24 + -1;
      *puVar28 = 1;
      puVar28 = puVar28 + 1;
    } while (lVar24 != 0);
  }
LAB_0037f818:
  memcpy((void *)((long)local_a0 + (long)(int)uVar19 * 4),param_3 + 2,(long)iVar3 << 2);
  FUN_0037df6c(&local_100,5);
  iVar3 = (int)local_88;
  puVar30 = local_80;
  if ((int)local_88 < 6) {
    puVar30 = (uint *)&local_80;
  }
  uVar19 = *puVar30;
  if (uVar19 == 0) {
    uVar22 = 0;
  }
  else {
    if ((local_b8 & 1) == 0) {
      uVar25 = local_100._4_4_;
      if (local_100 < 0) {
        uVar25 = local_100._4_4_ + uVar19;
      }
joined_r0x0037f8a0:
      if (0 < local_d0._4_4_) goto LAB_0037f8a4;
LAB_0037f8d4:
      if ((int)uVar25 < (int)uVar19) {
        uVar22 = uVar25;
        if ((int)uVar25 < 0) {
          uVar22 = 0xffffffff;
        }
      }
      else {
        uVar22 = uVar19 - 1;
      }
    }
    else {
      if (0 < local_d0._4_4_) {
        uVar25 = uVar19 | 0x80000000;
        goto joined_r0x0037f8a0;
      }
      uVar25 = 0x7fffffff;
      if (local_d0._4_4_ < 1) goto LAB_0037f8d4;
LAB_0037f8a4:
      uVar22 = uVar19;
      if ((int)uVar25 <= (int)uVar19) {
        uVar22 = uVar25 & ((int)uVar25 >> 0x1f ^ 0xffffffffU);
      }
    }
    if ((local_b0 & 1) == 0) {
      if ((local_b8 & 0x100000000) == 0) {
        uVar25 = uStack_e8._4_4_;
        if (uStack_e8 < 0) {
          uVar25 = uStack_e8._4_4_ + uVar19;
        }
joined_r0x0037fc4c:
        if (local_d0._4_4_ < 1) {
          if ((int)uVar25 < (int)uVar19) {
            if ((int)uVar25 < 0) {
              uVar25 = 0xffffffff;
            }
            uVar19 = uVar25;
          }
          else {
            uVar19 = uVar19 - 1;
          }
        }
        else if ((int)uVar25 <= (int)uVar19) goto LAB_0037f928;
      }
      else {
        if (local_d0._4_4_ < 1) {
          uVar25 = uVar19 | 0x80000000;
          goto joined_r0x0037fc4c;
        }
        uVar25 = 0x7fffffff;
        if ((int)uVar19 < 0x7fffffff) goto LAB_0037f944;
LAB_0037f928:
        uVar19 = uVar25 & ((int)uVar25 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar19 = uVar22 + 1;
    }
  }
LAB_0037f944:
  puVar30 = local_80 + 1;
  if ((int)local_88 < 6) {
    puVar30 = (uint *)((long)&local_80 + 4);
  }
  uVar25 = *puVar30;
  if (uVar25 == 0) {
    uVar39 = 0;
    uVar33 = 0;
  }
  else {
    if (((byte)local_b8 >> 1 & 1) == 0) {
      uVar33 = (uint)uStack_f8;
      if ((int)(uint)uStack_f8 < 0) {
        uVar33 = (uint)uStack_f8 + uVar25;
      }
joined_r0x0037f9a8:
      if (0 < (int)uStack_c8) goto LAB_0037f9ac;
LAB_0037f9d8:
      if ((int)uVar33 < (int)uVar25) {
        uVar39 = uVar33;
        if ((int)uVar33 < 0) {
          uVar39 = 0xffffffff;
        }
      }
      else {
        uVar39 = uVar25 - 1;
      }
    }
    else {
      if (0 < (int)uStack_c8) {
        uVar33 = uVar25 | 0x80000000;
        goto joined_r0x0037f9a8;
      }
      uVar33 = 0x7fffffff;
      if ((int)uStack_c8 < 1) goto LAB_0037f9d8;
LAB_0037f9ac:
      uVar39 = uVar25;
      if ((int)uVar33 <= (int)uVar25) {
        uVar39 = uVar33 & ((int)uVar33 >> 0x1f ^ 0xffffffffU);
      }
    }
    if (((byte)local_b0 >> 1 & 1) == 0) {
      if ((local_b8._4_2_ >> 1 & 1) == 0) {
        uVar33 = (uint)local_e0;
        if ((int)(uint)local_e0 < 0) {
          uVar33 = (uint)local_e0 + uVar25;
        }
joined_r0x0037fc6c:
        if ((int)uStack_c8 < 1) {
          if ((int)uVar33 < (int)uVar25) {
            if ((int)uVar33 < 0) {
              uVar33 = 0xffffffff;
            }
          }
          else {
            uVar33 = uVar25 - 1;
          }
        }
        else {
          if ((int)uVar25 < (int)uVar33) goto LAB_0037fa10;
LAB_0037fa2c:
          uVar33 = uVar33 & ((int)uVar33 >> 0x1f ^ 0xffffffffU);
        }
      }
      else {
        if ((int)uStack_c8 < 1) {
          uVar33 = uVar25 | 0x80000000;
          goto joined_r0x0037fc6c;
        }
        uVar33 = 0x7fffffff;
        if (0x7ffffffe < (int)uVar25) goto LAB_0037fa2c;
LAB_0037fa10:
        uVar33 = uVar25;
      }
    }
    else {
      uVar33 = uVar39 + 1;
    }
  }
  puVar30 = local_80 + 2;
  if ((int)local_88 < 6) {
    puVar30 = &uStack_78;
  }
  uVar15 = *puVar30;
  if (uVar15 == 0) {
    uVar16 = 0;
  }
  else {
    if (((byte)local_b8 >> 2 & 1) == 0) {
      uVar38 = uStack_f8._4_4_;
      if (uStack_f8 < 0) {
        uVar38 = uStack_f8._4_4_ + uVar15;
      }
joined_r0x0037faac:
      if (0 < uStack_c8._4_4_) goto LAB_0037fab0;
LAB_0037fadc:
      if ((int)uVar38 < (int)uVar15) {
        uVar16 = uVar38;
        if ((int)uVar38 < 0) {
          uVar16 = 0xffffffff;
        }
      }
      else {
        uVar16 = uVar15 - 1;
      }
    }
    else {
      if (0 < uStack_c8._4_4_) {
        uVar38 = uVar15 | 0x80000000;
        goto joined_r0x0037faac;
      }
      uVar38 = 0x7fffffff;
      if (uStack_c8._4_4_ < 1) goto LAB_0037fadc;
LAB_0037fab0:
      uVar16 = uVar15;
      if ((int)uVar38 <= (int)uVar15) {
        uVar16 = uVar38 & ((int)uVar38 >> 0x1f ^ 0xffffffffU);
      }
    }
    if (((byte)local_b0 >> 2 & 1) == 0) {
      if ((local_b8._4_2_ >> 2 & 1) == 0) {
        uVar38 = local_e0._4_4_;
        if (local_e0 < 0) {
          uVar38 = local_e0._4_4_ + uVar15;
        }
joined_r0x0037fc8c:
        if (uStack_c8._4_4_ < 1) {
          if ((int)uVar38 < (int)uVar15) {
            if ((int)uVar38 < 0) {
              uVar38 = 0xffffffff;
            }
            uVar15 = uVar38;
          }
          else {
            uVar15 = uVar15 - 1;
          }
        }
        else if ((int)uVar38 <= (int)uVar15) goto LAB_0037fb2c;
      }
      else {
        if (uStack_c8._4_4_ < 1) {
          uVar38 = uVar15 | 0x80000000;
          goto joined_r0x0037fc8c;
        }
        uVar38 = 0x7fffffff;
        if ((int)uVar15 < 0x7fffffff) goto LAB_0037fb44;
LAB_0037fb2c:
        uVar15 = uVar38 & ((int)uVar38 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar15 = uVar16 + 1;
    }
  }
LAB_0037fb44:
  puVar30 = local_80 + 3;
  if ((int)local_88 < 6) {
    puVar30 = &uStack_74;
  }
  uVar38 = *puVar30;
  if (uVar38 == 0) {
    local_10c = 0;
  }
  else {
    if (((byte)local_b8 >> 3 & 1) == 0) {
      uVar34 = (uint)local_f0;
      if ((int)(uint)local_f0 < 0) {
        uVar34 = (uint)local_f0 + uVar38;
      }
joined_r0x0037fbac:
      if (0 < (int)local_c0) goto LAB_0037fbb0;
LAB_0037fbd4:
      if ((int)uVar34 < (int)uVar38) {
        if ((int)uVar34 < 0) {
          uVar34 = 0xffffffff;
        }
      }
      else {
        uVar34 = uVar38 - 1;
      }
LAB_0037fbec:
      local_10c = uVar34;
    }
    else {
      if (0 < (int)local_c0) {
        uVar34 = uVar38 | 0x80000000;
        goto joined_r0x0037fbac;
      }
      uVar34 = 0x7fffffff;
      if ((int)local_c0 < 1) goto LAB_0037fbd4;
LAB_0037fbb0:
      local_10c = uVar38;
      if ((int)uVar34 <= (int)uVar38) {
        uVar34 = uVar34 & ((int)uVar34 >> 0x1f ^ 0xffffffffU);
        goto LAB_0037fbec;
      }
    }
    if (((byte)local_b0 >> 3 & 1) == 0) {
      if ((local_b8._4_2_ >> 3 & 1) == 0) {
        uVar34 = (uint)uStack_d8;
        if ((int)(uint)uStack_d8 < 0) {
          uVar34 = (uint)uStack_d8 + uVar38;
        }
joined_r0x0037fcac:
        if ((int)local_c0 < 1) {
          if ((int)uVar34 < (int)uVar38) {
            if ((int)uVar34 < 0) {
              uVar34 = 0xffffffff;
            }
            uVar38 = uVar34;
          }
          else {
            uVar38 = uVar38 - 1;
          }
        }
        else if ((int)uVar34 <= (int)uVar38) goto LAB_0037fc3c;
      }
      else {
        if ((int)local_c0 < 1) {
          uVar34 = uVar38 | 0x80000000;
          goto joined_r0x0037fcac;
        }
        uVar34 = 0x7fffffff;
        if ((int)uVar38 < 0x7fffffff) goto LAB_0037fce0;
LAB_0037fc3c:
        uVar38 = uVar34 & ((int)uVar34 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar38 = local_10c + 1;
    }
  }
LAB_0037fce0:
  puVar30 = local_80 + 4;
  if ((int)local_88 < 6) {
    puVar30 = local_70;
  }
  uVar34 = *puVar30;
  iVar14 = local_c0._4_4_;
  if (uVar34 == 0) {
    uVar23 = 0;
    goto LAB_0037fe00;
  }
  if (((byte)local_b8 >> 4 & 1) == 0) {
    uVar29 = local_f0._4_4_;
    if (local_f0 < 0) {
      uVar29 = local_f0._4_4_ + uVar34;
    }
joined_r0x0037fd5c:
    if (0 < local_c0._4_4_) goto LAB_0037fd60;
LAB_0037fd90:
    if ((int)uVar29 < (int)uVar34) {
      uVar1 = uVar29;
      if ((int)uVar29 < 0) {
        uVar1 = 0xffffffff;
      }
    }
    else {
      uVar1 = uVar34 - 1;
    }
  }
  else {
    if (0 < local_c0._4_4_) {
      uVar29 = uVar34 | 0x80000000;
      goto joined_r0x0037fd5c;
    }
    uVar29 = 0x7fffffff;
    if (local_c0._4_4_ < 1) goto LAB_0037fd90;
LAB_0037fd60:
    uVar1 = uVar34;
    if ((int)uVar29 <= (int)uVar34) {
      uVar1 = uVar29 & ((int)uVar29 >> 0x1f ^ 0xffffffffU);
    }
  }
  uVar23 = (ulong)uVar1;
  if (((byte)local_b0 >> 4 & 1) != 0) {
    uVar34 = uVar1 + 1;
    goto LAB_0037fe00;
  }
  if ((local_b8._4_2_ >> 4 & 1) == 0) {
    uVar29 = uStack_d8._4_4_;
    if (uStack_d8 < 0) {
      uVar29 = uStack_d8._4_4_ + uVar34;
    }
joined_r0x00380158:
    if (local_c0._4_4_ < 1) {
      if ((int)uVar29 < (int)uVar34) {
        if ((int)uVar29 < 0) {
          uVar29 = 0xffffffff;
        }
        uVar34 = uVar29;
      }
      else {
        uVar34 = uVar34 - 1;
      }
      goto LAB_0037fe00;
    }
    if ((int)uVar34 < (int)uVar29) goto LAB_0037fe00;
  }
  else {
    if (local_c0._4_4_ < 1) {
      uVar29 = uVar34 | 0x80000000;
      goto joined_r0x00380158;
    }
    uVar29 = 0x7fffffff;
    if ((int)uVar34 < 0x7fffffff) goto LAB_0037fe00;
  }
  uVar34 = uVar29 & ((int)uVar29 >> 0x1f ^ 0xffffffffU);
LAB_0037fe00:
  iVar35 = uVar25 * uVar22;
  iVar4 = uVar25 * uVar19;
  bVar13 = iVar4 <= iVar35;
  if (local_d0._4_4_ < 1) {
    bVar13 = iVar35 <= iVar4;
  }
  if (!bVar13) {
    iVar41 = (int)uVar23;
    uVar19 = uVar34 - iVar41;
    iVar5 = local_d0._4_4_ * uVar25;
    iVar17 = uVar39 + iVar35;
    iVar26 = local_d0._4_4_;
    do {
      uVar22 = uStack_78;
      if (5 < iVar3) {
        uVar22 = local_80[2];
      }
      iVar6 = uVar22 * (iVar35 + uVar33);
      iVar18 = uVar22 * (iVar35 + uVar39);
      bVar13 = iVar6 <= iVar18;
      if ((int)uStack_c8 < 1) {
        bVar13 = iVar18 <= iVar6;
      }
      if (!bVar13) {
        iVar7 = uVar22 * (int)uStack_c8;
        iVar26 = uVar16 + uVar22 * iVar17;
        iVar20 = (int)uStack_c8;
        do {
          uVar22 = uStack_74;
          if (5 < iVar3) {
            uVar22 = local_80[3];
          }
          iVar8 = uVar22 * (iVar18 + uVar15);
          iVar40 = uVar22 * (iVar18 + uVar16);
          bVar13 = iVar8 <= iVar40;
          if (uStack_c8._4_4_ < 1) {
            bVar13 = iVar40 <= iVar8;
          }
          if (!bVar13) {
            iVar9 = uVar22 * uStack_c8._4_4_;
            iVar20 = local_10c + uVar22 * iVar26;
            do {
              uVar22 = local_70[0];
              if (5 < iVar3) {
                uVar22 = local_80[4];
              }
              iVar10 = uVar22 * (iVar40 + uVar38);
              iVar21 = uVar22 * (iVar40 + local_10c);
              bVar13 = iVar10 <= iVar21;
              if ((int)local_c0 < 1) {
                bVar13 = iVar21 <= iVar10;
              }
              if (!bVar13) {
                iVar11 = uVar22 * (int)local_c0;
                if (iVar14 == 1) {
                  lVar24 = (long)(int)(uVar22 * iVar20);
                  iVar21 = (int)local_c0;
                  do {
                    if (0 < (int)uVar19) {
                      memcpy((void *)param_4[1],
                             (void *)(*param_4 +
                                      (-(uVar23 >> 0x1f) & 0xfffffff800000000 | uVar23 << 3) +
                                     lVar24 * 8),(ulong)uVar19 << 3);
                      param_4[1] = param_4[1] + (ulong)uVar19 * 8;
                      iVar21 = (int)local_c0;
                    }
                    lVar24 = lVar24 + iVar11;
                    bVar13 = iVar10 <= lVar24;
                    if (iVar21 < 1) {
                      bVar13 = lVar24 <= iVar10;
                    }
                  } while (!bVar13);
                }
                else {
                  do {
                    bVar13 = (int)uVar34 <= iVar41;
                    if (local_c0._4_4_ < 1) {
                      bVar13 = iVar41 <= (int)uVar34;
                    }
                    if (!bVar13) {
                      iVar36 = iVar21 + iVar41;
                      do {
                        puVar2 = (undefined8 *)param_4[1];
                        uVar32 = *(undefined8 *)(*param_4 + (long)iVar36 * 8);
                        param_4[1] = (long)(puVar2 + 1);
                        *puVar2 = uVar32;
                        iVar36 = local_c0._4_4_ + iVar36;
                        bVar13 = (int)(iVar21 + uVar34) <= iVar36;
                        if (local_c0._4_4_ < 1) {
                          bVar13 = iVar36 <= (int)(iVar21 + uVar34);
                        }
                      } while (!bVar13);
                    }
                    iVar21 = iVar21 + iVar11;
                    bVar13 = iVar10 <= iVar21;
                    if ((int)local_c0 < 1) {
                      bVar13 = iVar21 <= iVar10;
                    }
                  } while (!bVar13);
                }
              }
              iVar40 = iVar40 + iVar9;
              bVar13 = iVar8 <= iVar40;
              if (uStack_c8._4_4_ < 1) {
                bVar13 = iVar40 <= iVar8;
              }
              iVar20 = iVar20 + iVar9;
            } while (!bVar13);
            iVar20 = (int)uStack_c8;
          }
          iVar18 = iVar18 + iVar7;
          bVar13 = iVar6 <= iVar18;
          if (iVar20 < 1) {
            bVar13 = iVar18 <= iVar6;
          }
          iVar26 = iVar26 + iVar7;
        } while (!bVar13);
        iVar26 = local_d0._4_4_;
      }
      iVar35 = iVar35 + iVar5;
      bVar13 = iVar4 <= iVar35;
      if (iVar26 < 1) {
        bVar13 = iVar35 <= iVar4;
      }
      iVar17 = iVar17 + iVar5;
    } while (!bVar13);
  }
  if ((5 < local_a8) && (local_a0[0] != (void *)0x0)) {
    free(local_a0[0]);
  }
  if ((local_80 != (uint *)0x0) && (5 < iVar3)) {
    free(local_80);
  }
  if (*(long *)(lVar12 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

