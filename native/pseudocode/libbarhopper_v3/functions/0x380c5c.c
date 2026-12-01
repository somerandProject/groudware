// rea decompile_all
// name: FUN_00380c5c
// address: 0x380c5c
// body: available
// range: 0x380c5c-0x38174b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x381740 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x381744 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x381748 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00380c5c(long *param_1,int *param_2,int *param_3,long *param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  bool bVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  uint uVar25;
  int iVar26;
  ulong uVar27;
  undefined4 *puVar28;
  uint uVar29;
  uint *puVar30;
  void **ppvVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  ulong uVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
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
  
  lVar11 = tpidr_el0;
  local_68 = *(long *)(lVar11 + 0x28);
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
  uVar18 = 5 - iVar3;
  local_88._0_4_ = 5;
  if (0 < (int)uVar18) {
    uVar23 = (ulong)uVar18;
    if (uVar18 < 8) {
      uVar27 = 0;
    }
    else {
      uVar27 = uVar23 & 0xfffffff8;
      puVar30 = local_70;
      uVar36 = uVar27;
      do {
        puVar30[-2] = 1;
        puVar30[-1] = 1;
        puVar30[-4] = 1;
        puVar30[-3] = 1;
        puVar30[2] = 1;
        puVar30[3] = 1;
        puVar30[0] = 1;
        puVar30[1] = 1;
        uVar36 = uVar36 - 8;
        puVar30 = puVar30 + 8;
      } while (uVar36 != 0);
      if (uVar27 == uVar23) goto LAB_00380d2c;
    }
    lVar24 = uVar23 - uVar27;
    puVar28 = (undefined4 *)((long)&local_88 + (uVar27 + 2) * 4);
    do {
      lVar24 = lVar24 + -1;
      *puVar28 = 1;
      puVar28 = puVar28 + 1;
    } while (lVar24 != 0);
  }
LAB_00380d2c:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar18 * 4),param_2 + 2,(long)iVar3 << 2);
  iVar3 = *param_3;
  if (5 < iVar3) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar18 = 5 - iVar3;
  local_a8 = 5;
  if (0 < (int)uVar18) {
    uVar23 = (ulong)uVar18;
    if (uVar18 < 8) {
      uVar27 = 0;
    }
    else {
      uVar27 = uVar23 & 0xfffffff8;
      ppvVar31 = local_a0 + 2;
      uVar36 = uVar27;
      do {
        ppvVar31[-1] = (void *)0x100000001;
        ppvVar31[-2] = (void *)0x100000001;
        ppvVar31[1] = (void *)0x100000001;
        *ppvVar31 = (void *)0x100000001;
        uVar36 = uVar36 - 8;
        ppvVar31 = ppvVar31 + 4;
      } while (uVar36 != 0);
      if (uVar27 == uVar23) goto LAB_00380dc4;
    }
    lVar24 = uVar23 - uVar27;
    puVar28 = (undefined4 *)((long)local_a0 + uVar27 * 4);
    do {
      lVar24 = lVar24 + -1;
      *puVar28 = 1;
      puVar28 = puVar28 + 1;
    } while (lVar24 != 0);
  }
LAB_00380dc4:
  memcpy((void *)((long)local_a0 + (long)(int)uVar18 * 4),param_3 + 2,(long)iVar3 << 2);
  FUN_0037df6c(&local_100,5);
  iVar3 = (int)local_88;
  puVar30 = local_80;
  if ((int)local_88 < 6) {
    puVar30 = (uint *)&local_80;
  }
  uVar18 = *puVar30;
  if (uVar18 == 0) {
    uVar21 = 0;
  }
  else {
    if ((local_b8 & 1) == 0) {
      uVar25 = local_100._4_4_;
      if (local_100 < 0) {
        uVar25 = local_100._4_4_ + uVar18;
      }
joined_r0x00380e4c:
      if (0 < local_d0._4_4_) goto LAB_00380e50;
LAB_00380e80:
      if ((int)uVar25 < (int)uVar18) {
        uVar21 = uVar25;
        if ((int)uVar25 < 0) {
          uVar21 = 0xffffffff;
        }
      }
      else {
        uVar21 = uVar18 - 1;
      }
    }
    else {
      if (0 < local_d0._4_4_) {
        uVar25 = uVar18 | 0x80000000;
        goto joined_r0x00380e4c;
      }
      uVar25 = 0x7fffffff;
      if (local_d0._4_4_ < 1) goto LAB_00380e80;
LAB_00380e50:
      uVar21 = uVar18;
      if ((int)uVar25 <= (int)uVar18) {
        uVar21 = uVar25 & ((int)uVar25 >> 0x1f ^ 0xffffffffU);
      }
    }
    if ((local_b0 & 1) == 0) {
      if ((local_b8 & 0x100000000) == 0) {
        uVar25 = uStack_e8._4_4_;
        if (uStack_e8 < 0) {
          uVar25 = uStack_e8._4_4_ + uVar18;
        }
joined_r0x003811f8:
        if (local_d0._4_4_ < 1) {
          if ((int)uVar25 < (int)uVar18) {
            if ((int)uVar25 < 0) {
              uVar25 = 0xffffffff;
            }
            uVar18 = uVar25;
          }
          else {
            uVar18 = uVar18 - 1;
          }
        }
        else if ((int)uVar25 <= (int)uVar18) goto LAB_00380ed4;
      }
      else {
        if (local_d0._4_4_ < 1) {
          uVar25 = uVar18 | 0x80000000;
          goto joined_r0x003811f8;
        }
        uVar25 = 0x7fffffff;
        if ((int)uVar18 < 0x7fffffff) goto LAB_00380ef0;
LAB_00380ed4:
        uVar18 = uVar25 & ((int)uVar25 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar18 = uVar21 + 1;
    }
  }
LAB_00380ef0:
  puVar30 = local_80 + 1;
  if ((int)local_88 < 6) {
    puVar30 = (uint *)((long)&local_80 + 4);
  }
  uVar25 = *puVar30;
  if (uVar25 == 0) {
    uVar38 = 0;
    uVar32 = 0;
  }
  else {
    if (((byte)local_b8 >> 1 & 1) == 0) {
      uVar32 = (uint)uStack_f8;
      if ((int)(uint)uStack_f8 < 0) {
        uVar32 = (uint)uStack_f8 + uVar25;
      }
joined_r0x00380f54:
      if (0 < (int)uStack_c8) goto LAB_00380f58;
LAB_00380f84:
      if ((int)uVar32 < (int)uVar25) {
        uVar38 = uVar32;
        if ((int)uVar32 < 0) {
          uVar38 = 0xffffffff;
        }
      }
      else {
        uVar38 = uVar25 - 1;
      }
    }
    else {
      if (0 < (int)uStack_c8) {
        uVar32 = uVar25 | 0x80000000;
        goto joined_r0x00380f54;
      }
      uVar32 = 0x7fffffff;
      if ((int)uStack_c8 < 1) goto LAB_00380f84;
LAB_00380f58:
      uVar38 = uVar25;
      if ((int)uVar32 <= (int)uVar25) {
        uVar38 = uVar32 & ((int)uVar32 >> 0x1f ^ 0xffffffffU);
      }
    }
    if (((byte)local_b0 >> 1 & 1) == 0) {
      if ((local_b8._4_2_ >> 1 & 1) == 0) {
        uVar32 = (uint)local_e0;
        if ((int)(uint)local_e0 < 0) {
          uVar32 = (uint)local_e0 + uVar25;
        }
joined_r0x00381218:
        if ((int)uStack_c8 < 1) {
          if ((int)uVar32 < (int)uVar25) {
            if ((int)uVar32 < 0) {
              uVar32 = 0xffffffff;
            }
          }
          else {
            uVar32 = uVar25 - 1;
          }
        }
        else {
          if ((int)uVar25 < (int)uVar32) goto LAB_00380fbc;
LAB_00380fd8:
          uVar32 = uVar32 & ((int)uVar32 >> 0x1f ^ 0xffffffffU);
        }
      }
      else {
        if ((int)uStack_c8 < 1) {
          uVar32 = uVar25 | 0x80000000;
          goto joined_r0x00381218;
        }
        uVar32 = 0x7fffffff;
        if (0x7ffffffe < (int)uVar25) goto LAB_00380fd8;
LAB_00380fbc:
        uVar32 = uVar25;
      }
    }
    else {
      uVar32 = uVar38 + 1;
    }
  }
  puVar30 = local_80 + 2;
  if ((int)local_88 < 6) {
    puVar30 = &uStack_78;
  }
  uVar14 = *puVar30;
  if (uVar14 == 0) {
    uVar15 = 0;
  }
  else {
    if (((byte)local_b8 >> 2 & 1) == 0) {
      uVar37 = uStack_f8._4_4_;
      if (uStack_f8 < 0) {
        uVar37 = uStack_f8._4_4_ + uVar14;
      }
joined_r0x00381058:
      if (0 < uStack_c8._4_4_) goto LAB_0038105c;
LAB_00381088:
      if ((int)uVar37 < (int)uVar14) {
        uVar15 = uVar37;
        if ((int)uVar37 < 0) {
          uVar15 = 0xffffffff;
        }
      }
      else {
        uVar15 = uVar14 - 1;
      }
    }
    else {
      if (0 < uStack_c8._4_4_) {
        uVar37 = uVar14 | 0x80000000;
        goto joined_r0x00381058;
      }
      uVar37 = 0x7fffffff;
      if (uStack_c8._4_4_ < 1) goto LAB_00381088;
LAB_0038105c:
      uVar15 = uVar14;
      if ((int)uVar37 <= (int)uVar14) {
        uVar15 = uVar37 & ((int)uVar37 >> 0x1f ^ 0xffffffffU);
      }
    }
    if (((byte)local_b0 >> 2 & 1) == 0) {
      if ((local_b8._4_2_ >> 2 & 1) == 0) {
        uVar37 = local_e0._4_4_;
        if (local_e0 < 0) {
          uVar37 = local_e0._4_4_ + uVar14;
        }
joined_r0x00381238:
        if (uStack_c8._4_4_ < 1) {
          if ((int)uVar37 < (int)uVar14) {
            if ((int)uVar37 < 0) {
              uVar37 = 0xffffffff;
            }
            uVar14 = uVar37;
          }
          else {
            uVar14 = uVar14 - 1;
          }
        }
        else if ((int)uVar37 <= (int)uVar14) goto LAB_003810d8;
      }
      else {
        if (uStack_c8._4_4_ < 1) {
          uVar37 = uVar14 | 0x80000000;
          goto joined_r0x00381238;
        }
        uVar37 = 0x7fffffff;
        if ((int)uVar14 < 0x7fffffff) goto LAB_003810f0;
LAB_003810d8:
        uVar14 = uVar37 & ((int)uVar37 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar14 = uVar15 + 1;
    }
  }
LAB_003810f0:
  puVar30 = local_80 + 3;
  if ((int)local_88 < 6) {
    puVar30 = &uStack_74;
  }
  uVar37 = *puVar30;
  if (uVar37 == 0) {
    local_114 = 0;
  }
  else {
    if (((byte)local_b8 >> 3 & 1) == 0) {
      uVar33 = (uint)local_f0;
      if ((int)(uint)local_f0 < 0) {
        uVar33 = (uint)local_f0 + uVar37;
      }
joined_r0x00381158:
      if (0 < (int)local_c0) goto LAB_0038115c;
LAB_00381180:
      if ((int)uVar33 < (int)uVar37) {
        if ((int)uVar33 < 0) {
          uVar33 = 0xffffffff;
        }
      }
      else {
        uVar33 = uVar37 - 1;
      }
LAB_00381198:
      local_114 = uVar33;
    }
    else {
      if (0 < (int)local_c0) {
        uVar33 = uVar37 | 0x80000000;
        goto joined_r0x00381158;
      }
      uVar33 = 0x7fffffff;
      if ((int)local_c0 < 1) goto LAB_00381180;
LAB_0038115c:
      local_114 = uVar37;
      if ((int)uVar33 <= (int)uVar37) {
        uVar33 = uVar33 & ((int)uVar33 >> 0x1f ^ 0xffffffffU);
        goto LAB_00381198;
      }
    }
    if (((byte)local_b0 >> 3 & 1) == 0) {
      if ((local_b8._4_2_ >> 3 & 1) == 0) {
        uVar33 = (uint)uStack_d8;
        if ((int)(uint)uStack_d8 < 0) {
          uVar33 = (uint)uStack_d8 + uVar37;
        }
joined_r0x00381258:
        if ((int)local_c0 < 1) {
          if ((int)uVar33 < (int)uVar37) {
            if ((int)uVar33 < 0) {
              uVar33 = 0xffffffff;
            }
            uVar37 = uVar33;
          }
          else {
            uVar37 = uVar37 - 1;
          }
        }
        else if ((int)uVar33 <= (int)uVar37) goto LAB_003811e8;
      }
      else {
        if ((int)local_c0 < 1) {
          uVar33 = uVar37 | 0x80000000;
          goto joined_r0x00381258;
        }
        uVar33 = 0x7fffffff;
        if ((int)uVar37 < 0x7fffffff) goto LAB_0038128c;
LAB_003811e8:
        uVar37 = uVar33 & ((int)uVar33 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar37 = local_114 + 1;
    }
  }
LAB_0038128c:
  puVar30 = local_80 + 4;
  if ((int)local_88 < 6) {
    puVar30 = local_70;
  }
  uVar33 = *puVar30;
  iVar13 = local_c0._4_4_;
  if (uVar33 == 0) {
    uVar40 = 0;
    goto LAB_003813ac;
  }
  if (((byte)local_b8 >> 4 & 1) == 0) {
    uVar29 = local_f0._4_4_;
    if (local_f0 < 0) {
      uVar29 = local_f0._4_4_ + uVar33;
    }
joined_r0x00381308:
    if (0 < local_c0._4_4_) goto LAB_0038130c;
LAB_0038133c:
    if ((int)uVar29 < (int)uVar33) {
      uVar40 = uVar29;
      if ((int)uVar29 < 0) {
        uVar40 = 0xffffffff;
      }
    }
    else {
      uVar40 = uVar33 - 1;
    }
  }
  else {
    if (0 < local_c0._4_4_) {
      uVar29 = uVar33 | 0x80000000;
      goto joined_r0x00381308;
    }
    uVar29 = 0x7fffffff;
    if (local_c0._4_4_ < 1) goto LAB_0038133c;
LAB_0038130c:
    uVar40 = uVar33;
    if ((int)uVar29 <= (int)uVar33) {
      uVar40 = uVar29 & ((int)uVar29 >> 0x1f ^ 0xffffffffU);
    }
  }
  if (((byte)local_b0 >> 4 & 1) != 0) {
    uVar33 = uVar40 + 1;
    goto LAB_003813ac;
  }
  if ((local_b8._4_2_ >> 4 & 1) == 0) {
    uVar29 = uStack_d8._4_4_;
    if (uStack_d8 < 0) {
      uVar29 = uStack_d8._4_4_ + uVar33;
    }
joined_r0x00381720:
    if (local_c0._4_4_ < 1) {
      if ((int)uVar29 < (int)uVar33) {
        if ((int)uVar29 < 0) {
          uVar29 = 0xffffffff;
        }
        uVar33 = uVar29;
      }
      else {
        uVar33 = uVar33 - 1;
      }
      goto LAB_003813ac;
    }
    if ((int)uVar33 < (int)uVar29) goto LAB_003813ac;
  }
  else {
    if (local_c0._4_4_ < 1) {
      uVar29 = uVar33 | 0x80000000;
      goto joined_r0x00381720;
    }
    uVar29 = 0x7fffffff;
    if ((int)uVar33 < 0x7fffffff) goto LAB_003813ac;
  }
  uVar33 = uVar29 & ((int)uVar29 >> 0x1f ^ 0xffffffffU);
LAB_003813ac:
  iVar34 = uVar25 * uVar21;
  iVar4 = uVar25 * uVar18;
  bVar12 = iVar4 <= iVar34;
  if (local_d0._4_4_ < 1) {
    bVar12 = iVar34 <= iVar4;
  }
  if (!bVar12) {
    uVar18 = uVar33 - uVar40;
    iVar5 = local_d0._4_4_ * uVar25;
    iVar16 = uVar38 + iVar34;
    iVar26 = local_d0._4_4_;
    do {
      uVar21 = uStack_78;
      if (5 < iVar3) {
        uVar21 = local_80[2];
      }
      iVar6 = uVar21 * (iVar34 + uVar32);
      iVar17 = uVar21 * (iVar34 + uVar38);
      bVar12 = iVar6 <= iVar17;
      if ((int)uStack_c8 < 1) {
        bVar12 = iVar17 <= iVar6;
      }
      if (!bVar12) {
        iVar7 = uVar21 * (int)uStack_c8;
        iVar26 = uVar15 + uVar21 * iVar16;
        iVar19 = (int)uStack_c8;
        do {
          uVar21 = uStack_74;
          if (5 < iVar3) {
            uVar21 = local_80[3];
          }
          iVar8 = uVar21 * (iVar17 + uVar14);
          iVar39 = uVar21 * (iVar17 + uVar15);
          bVar12 = iVar8 <= iVar39;
          if (uStack_c8._4_4_ < 1) {
            bVar12 = iVar39 <= iVar8;
          }
          if (!bVar12) {
            iVar9 = uVar21 * uStack_c8._4_4_;
            iVar19 = local_114 + uVar21 * iVar26;
            do {
              uVar21 = local_70[0];
              if (5 < iVar3) {
                uVar21 = local_80[4];
              }
              iVar10 = uVar21 * (iVar39 + uVar37);
              iVar20 = uVar21 * (iVar39 + local_114);
              bVar12 = iVar10 <= iVar20;
              if ((int)local_c0 < 1) {
                bVar12 = iVar20 <= iVar10;
              }
              if (!bVar12) {
                uVar25 = uVar21 * (int)local_c0;
                if (iVar13 == 1) {
                  lVar22 = (long)(int)(uVar21 * iVar19);
                  lVar24 = ((int)uVar40 + lVar22) * 2;
                  iVar20 = (int)local_c0;
                  do {
                    lVar22 = (int)uVar25 + lVar22;
                    if (0 < (int)uVar18) {
                      memcpy((void *)param_4[1],(void *)(*param_4 + lVar24),(ulong)uVar18 << 1);
                      param_4[1] = param_4[1] + (ulong)uVar18 * 2;
                      iVar20 = (int)local_c0;
                    }
                    bVar12 = iVar10 <= lVar22;
                    if (iVar20 < 1) {
                      bVar12 = lVar22 <= iVar10;
                    }
                    lVar24 = lVar24 + (-(ulong)(uVar25 >> 0x1f) & 0xfffffffe00000000 |
                                      (ulong)uVar25 << 1);
                  } while (!bVar12);
                }
                else {
                  do {
                    bVar12 = (int)uVar33 <= (int)uVar40;
                    if (local_c0._4_4_ < 1) {
                      bVar12 = (int)uVar40 <= (int)uVar33;
                    }
                    if (!bVar12) {
                      iVar35 = iVar20 + uVar40;
                      do {
                        puVar1 = (undefined2 *)param_4[1];
                        uVar2 = *(undefined2 *)(*param_4 + (long)iVar35 * 2);
                        param_4[1] = (long)(puVar1 + 1);
                        *puVar1 = uVar2;
                        iVar35 = local_c0._4_4_ + iVar35;
                        bVar12 = (int)(iVar20 + uVar33) <= iVar35;
                        if (local_c0._4_4_ < 1) {
                          bVar12 = iVar35 <= (int)(iVar20 + uVar33);
                        }
                      } while (!bVar12);
                    }
                    iVar20 = iVar20 + uVar25;
                    bVar12 = iVar10 <= iVar20;
                    if ((int)local_c0 < 1) {
                      bVar12 = iVar20 <= iVar10;
                    }
                  } while (!bVar12);
                }
              }
              iVar39 = iVar39 + iVar9;
              bVar12 = iVar8 <= iVar39;
              if (uStack_c8._4_4_ < 1) {
                bVar12 = iVar39 <= iVar8;
              }
              iVar19 = iVar19 + iVar9;
            } while (!bVar12);
            iVar19 = (int)uStack_c8;
          }
          iVar17 = iVar17 + iVar7;
          bVar12 = iVar6 <= iVar17;
          if (iVar19 < 1) {
            bVar12 = iVar17 <= iVar6;
          }
          iVar26 = iVar26 + iVar7;
        } while (!bVar12);
        iVar26 = local_d0._4_4_;
      }
      iVar34 = iVar34 + iVar5;
      bVar12 = iVar4 <= iVar34;
      if (iVar26 < 1) {
        bVar12 = iVar34 <= iVar4;
      }
      iVar16 = iVar16 + iVar5;
    } while (!bVar12);
  }
  if ((5 < local_a8) && (local_a0[0] != (void *)0x0)) {
    free(local_a0[0]);
  }
  if ((local_80 != (uint *)0x0) && (5 < iVar3)) {
    free(local_80);
  }
  if (*(long *)(lVar11 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

