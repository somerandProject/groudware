// rea decompile_all
// name: FUN_0037ebc0
// address: 0x37ebc0
// body: available
// range: 0x37ebc0-0x37f6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37f6a4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x37f6a8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x37f6ac to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037ebc0(long *param_1,int *param_2,int *param_3,long *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  uint uVar24;
  int iVar25;
  ulong uVar26;
  undefined4 *puVar27;
  uint uVar28;
  uint *puVar29;
  void **ppvVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  ulong uVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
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
  
  lVar10 = tpidr_el0;
  local_68 = *(long *)(lVar10 + 0x28);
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
  iVar2 = *param_2;
  if (5 < iVar2) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar17 = 5 - iVar2;
  local_88._0_4_ = 5;
  if (0 < (int)uVar17) {
    uVar22 = (ulong)uVar17;
    if (uVar17 < 8) {
      uVar26 = 0;
    }
    else {
      uVar26 = uVar22 & 0xfffffff8;
      puVar29 = local_70;
      uVar35 = uVar26;
      do {
        puVar29[-2] = 1;
        puVar29[-1] = 1;
        puVar29[-4] = 1;
        puVar29[-3] = 1;
        puVar29[2] = 1;
        puVar29[3] = 1;
        puVar29[0] = 1;
        puVar29[1] = 1;
        uVar35 = uVar35 - 8;
        puVar29 = puVar29 + 8;
      } while (uVar35 != 0);
      if (uVar26 == uVar22) goto LAB_0037ec90;
    }
    lVar23 = uVar22 - uVar26;
    puVar27 = (undefined4 *)((long)&local_88 + (uVar26 + 2) * 4);
    do {
      lVar23 = lVar23 + -1;
      *puVar27 = 1;
      puVar27 = puVar27 + 1;
    } while (lVar23 != 0);
  }
LAB_0037ec90:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar17 * 4),param_2 + 2,(long)iVar2 << 2);
  iVar2 = *param_3;
  if (5 < iVar2) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar17 = 5 - iVar2;
  local_a8 = 5;
  if (0 < (int)uVar17) {
    uVar22 = (ulong)uVar17;
    if (uVar17 < 8) {
      uVar26 = 0;
    }
    else {
      uVar26 = uVar22 & 0xfffffff8;
      ppvVar30 = local_a0 + 2;
      uVar35 = uVar26;
      do {
        ppvVar30[-1] = (void *)0x100000001;
        ppvVar30[-2] = (void *)0x100000001;
        ppvVar30[1] = (void *)0x100000001;
        *ppvVar30 = (void *)0x100000001;
        uVar35 = uVar35 - 8;
        ppvVar30 = ppvVar30 + 4;
      } while (uVar35 != 0);
      if (uVar26 == uVar22) goto LAB_0037ed28;
    }
    lVar23 = uVar22 - uVar26;
    puVar27 = (undefined4 *)((long)local_a0 + uVar26 * 4);
    do {
      lVar23 = lVar23 + -1;
      *puVar27 = 1;
      puVar27 = puVar27 + 1;
    } while (lVar23 != 0);
  }
LAB_0037ed28:
  memcpy((void *)((long)local_a0 + (long)(int)uVar17 * 4),param_3 + 2,(long)iVar2 << 2);
  FUN_0037df6c(&local_100,5);
  iVar2 = (int)local_88;
  puVar29 = local_80;
  if ((int)local_88 < 6) {
    puVar29 = (uint *)&local_80;
  }
  uVar17 = *puVar29;
  if (uVar17 == 0) {
    uVar20 = 0;
  }
  else {
    if ((local_b8 & 1) == 0) {
      uVar24 = local_100._4_4_;
      if (local_100 < 0) {
        uVar24 = local_100._4_4_ + uVar17;
      }
joined_r0x0037edb0:
      if (0 < local_d0._4_4_) goto LAB_0037edb4;
LAB_0037ede4:
      if ((int)uVar24 < (int)uVar17) {
        uVar20 = uVar24;
        if ((int)uVar24 < 0) {
          uVar20 = 0xffffffff;
        }
      }
      else {
        uVar20 = uVar17 - 1;
      }
    }
    else {
      if (0 < local_d0._4_4_) {
        uVar24 = uVar17 | 0x80000000;
        goto joined_r0x0037edb0;
      }
      uVar24 = 0x7fffffff;
      if (local_d0._4_4_ < 1) goto LAB_0037ede4;
LAB_0037edb4:
      uVar20 = uVar17;
      if ((int)uVar24 <= (int)uVar17) {
        uVar20 = uVar24 & ((int)uVar24 >> 0x1f ^ 0xffffffffU);
      }
    }
    if ((local_b0 & 1) == 0) {
      if ((local_b8 & 0x100000000) == 0) {
        uVar24 = uStack_e8._4_4_;
        if (uStack_e8 < 0) {
          uVar24 = uStack_e8._4_4_ + uVar17;
        }
joined_r0x0037f15c:
        if (local_d0._4_4_ < 1) {
          if ((int)uVar24 < (int)uVar17) {
            if ((int)uVar24 < 0) {
              uVar24 = 0xffffffff;
            }
            uVar17 = uVar24;
          }
          else {
            uVar17 = uVar17 - 1;
          }
        }
        else if ((int)uVar24 <= (int)uVar17) goto LAB_0037ee38;
      }
      else {
        if (local_d0._4_4_ < 1) {
          uVar24 = uVar17 | 0x80000000;
          goto joined_r0x0037f15c;
        }
        uVar24 = 0x7fffffff;
        if ((int)uVar17 < 0x7fffffff) goto LAB_0037ee54;
LAB_0037ee38:
        uVar17 = uVar24 & ((int)uVar24 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar17 = uVar20 + 1;
    }
  }
LAB_0037ee54:
  puVar29 = local_80 + 1;
  if ((int)local_88 < 6) {
    puVar29 = (uint *)((long)&local_80 + 4);
  }
  uVar24 = *puVar29;
  if (uVar24 == 0) {
    uVar37 = 0;
    uVar31 = 0;
  }
  else {
    if (((byte)local_b8 >> 1 & 1) == 0) {
      uVar31 = (uint)uStack_f8;
      if ((int)(uint)uStack_f8 < 0) {
        uVar31 = (uint)uStack_f8 + uVar24;
      }
joined_r0x0037eeb8:
      if (0 < (int)uStack_c8) goto LAB_0037eebc;
LAB_0037eee8:
      if ((int)uVar31 < (int)uVar24) {
        uVar37 = uVar31;
        if ((int)uVar31 < 0) {
          uVar37 = 0xffffffff;
        }
      }
      else {
        uVar37 = uVar24 - 1;
      }
    }
    else {
      if (0 < (int)uStack_c8) {
        uVar31 = uVar24 | 0x80000000;
        goto joined_r0x0037eeb8;
      }
      uVar31 = 0x7fffffff;
      if ((int)uStack_c8 < 1) goto LAB_0037eee8;
LAB_0037eebc:
      uVar37 = uVar24;
      if ((int)uVar31 <= (int)uVar24) {
        uVar37 = uVar31 & ((int)uVar31 >> 0x1f ^ 0xffffffffU);
      }
    }
    if (((byte)local_b0 >> 1 & 1) == 0) {
      if ((local_b8._4_2_ >> 1 & 1) == 0) {
        uVar31 = (uint)local_e0;
        if ((int)(uint)local_e0 < 0) {
          uVar31 = (uint)local_e0 + uVar24;
        }
joined_r0x0037f17c:
        if ((int)uStack_c8 < 1) {
          if ((int)uVar31 < (int)uVar24) {
            if ((int)uVar31 < 0) {
              uVar31 = 0xffffffff;
            }
          }
          else {
            uVar31 = uVar24 - 1;
          }
        }
        else {
          if ((int)uVar24 < (int)uVar31) goto LAB_0037ef20;
LAB_0037ef3c:
          uVar31 = uVar31 & ((int)uVar31 >> 0x1f ^ 0xffffffffU);
        }
      }
      else {
        if ((int)uStack_c8 < 1) {
          uVar31 = uVar24 | 0x80000000;
          goto joined_r0x0037f17c;
        }
        uVar31 = 0x7fffffff;
        if (0x7ffffffe < (int)uVar24) goto LAB_0037ef3c;
LAB_0037ef20:
        uVar31 = uVar24;
      }
    }
    else {
      uVar31 = uVar37 + 1;
    }
  }
  puVar29 = local_80 + 2;
  if ((int)local_88 < 6) {
    puVar29 = &uStack_78;
  }
  uVar13 = *puVar29;
  if (uVar13 == 0) {
    uVar14 = 0;
  }
  else {
    if (((byte)local_b8 >> 2 & 1) == 0) {
      uVar36 = uStack_f8._4_4_;
      if (uStack_f8 < 0) {
        uVar36 = uStack_f8._4_4_ + uVar13;
      }
joined_r0x0037efbc:
      if (0 < uStack_c8._4_4_) goto LAB_0037efc0;
LAB_0037efec:
      if ((int)uVar36 < (int)uVar13) {
        uVar14 = uVar36;
        if ((int)uVar36 < 0) {
          uVar14 = 0xffffffff;
        }
      }
      else {
        uVar14 = uVar13 - 1;
      }
    }
    else {
      if (0 < uStack_c8._4_4_) {
        uVar36 = uVar13 | 0x80000000;
        goto joined_r0x0037efbc;
      }
      uVar36 = 0x7fffffff;
      if (uStack_c8._4_4_ < 1) goto LAB_0037efec;
LAB_0037efc0:
      uVar14 = uVar13;
      if ((int)uVar36 <= (int)uVar13) {
        uVar14 = uVar36 & ((int)uVar36 >> 0x1f ^ 0xffffffffU);
      }
    }
    if (((byte)local_b0 >> 2 & 1) == 0) {
      if ((local_b8._4_2_ >> 2 & 1) == 0) {
        uVar36 = local_e0._4_4_;
        if (local_e0 < 0) {
          uVar36 = local_e0._4_4_ + uVar13;
        }
joined_r0x0037f19c:
        if (uStack_c8._4_4_ < 1) {
          if ((int)uVar36 < (int)uVar13) {
            if ((int)uVar36 < 0) {
              uVar36 = 0xffffffff;
            }
            uVar13 = uVar36;
          }
          else {
            uVar13 = uVar13 - 1;
          }
        }
        else if ((int)uVar36 <= (int)uVar13) goto LAB_0037f03c;
      }
      else {
        if (uStack_c8._4_4_ < 1) {
          uVar36 = uVar13 | 0x80000000;
          goto joined_r0x0037f19c;
        }
        uVar36 = 0x7fffffff;
        if ((int)uVar13 < 0x7fffffff) goto LAB_0037f054;
LAB_0037f03c:
        uVar13 = uVar36 & ((int)uVar36 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar13 = uVar14 + 1;
    }
  }
LAB_0037f054:
  puVar29 = local_80 + 3;
  if ((int)local_88 < 6) {
    puVar29 = &uStack_74;
  }
  uVar36 = *puVar29;
  if (uVar36 == 0) {
    local_114 = 0;
  }
  else {
    if (((byte)local_b8 >> 3 & 1) == 0) {
      uVar32 = (uint)local_f0;
      if ((int)(uint)local_f0 < 0) {
        uVar32 = (uint)local_f0 + uVar36;
      }
joined_r0x0037f0bc:
      if (0 < (int)local_c0) goto LAB_0037f0c0;
LAB_0037f0e4:
      if ((int)uVar32 < (int)uVar36) {
        if ((int)uVar32 < 0) {
          uVar32 = 0xffffffff;
        }
      }
      else {
        uVar32 = uVar36 - 1;
      }
LAB_0037f0fc:
      local_114 = uVar32;
    }
    else {
      if (0 < (int)local_c0) {
        uVar32 = uVar36 | 0x80000000;
        goto joined_r0x0037f0bc;
      }
      uVar32 = 0x7fffffff;
      if ((int)local_c0 < 1) goto LAB_0037f0e4;
LAB_0037f0c0:
      local_114 = uVar36;
      if ((int)uVar32 <= (int)uVar36) {
        uVar32 = uVar32 & ((int)uVar32 >> 0x1f ^ 0xffffffffU);
        goto LAB_0037f0fc;
      }
    }
    if (((byte)local_b0 >> 3 & 1) == 0) {
      if ((local_b8._4_2_ >> 3 & 1) == 0) {
        uVar32 = (uint)uStack_d8;
        if ((int)(uint)uStack_d8 < 0) {
          uVar32 = (uint)uStack_d8 + uVar36;
        }
joined_r0x0037f1bc:
        if ((int)local_c0 < 1) {
          if ((int)uVar32 < (int)uVar36) {
            if ((int)uVar32 < 0) {
              uVar32 = 0xffffffff;
            }
            uVar36 = uVar32;
          }
          else {
            uVar36 = uVar36 - 1;
          }
        }
        else if ((int)uVar32 <= (int)uVar36) goto LAB_0037f14c;
      }
      else {
        if ((int)local_c0 < 1) {
          uVar32 = uVar36 | 0x80000000;
          goto joined_r0x0037f1bc;
        }
        uVar32 = 0x7fffffff;
        if ((int)uVar36 < 0x7fffffff) goto LAB_0037f1f0;
LAB_0037f14c:
        uVar36 = uVar32 & ((int)uVar32 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar36 = local_114 + 1;
    }
  }
LAB_0037f1f0:
  puVar29 = local_80 + 4;
  if ((int)local_88 < 6) {
    puVar29 = local_70;
  }
  uVar32 = *puVar29;
  iVar12 = local_c0._4_4_;
  if (uVar32 == 0) {
    uVar39 = 0;
    goto LAB_0037f310;
  }
  if (((byte)local_b8 >> 4 & 1) == 0) {
    uVar28 = local_f0._4_4_;
    if (local_f0 < 0) {
      uVar28 = local_f0._4_4_ + uVar32;
    }
joined_r0x0037f26c:
    if (0 < local_c0._4_4_) goto LAB_0037f270;
LAB_0037f2a0:
    if ((int)uVar28 < (int)uVar32) {
      uVar39 = uVar28;
      if ((int)uVar28 < 0) {
        uVar39 = 0xffffffff;
      }
    }
    else {
      uVar39 = uVar32 - 1;
    }
  }
  else {
    if (0 < local_c0._4_4_) {
      uVar28 = uVar32 | 0x80000000;
      goto joined_r0x0037f26c;
    }
    uVar28 = 0x7fffffff;
    if (local_c0._4_4_ < 1) goto LAB_0037f2a0;
LAB_0037f270:
    uVar39 = uVar32;
    if ((int)uVar28 <= (int)uVar32) {
      uVar39 = uVar28 & ((int)uVar28 >> 0x1f ^ 0xffffffffU);
    }
  }
  if (((byte)local_b0 >> 4 & 1) != 0) {
    uVar32 = uVar39 + 1;
    goto LAB_0037f310;
  }
  if ((local_b8._4_2_ >> 4 & 1) == 0) {
    uVar28 = uStack_d8._4_4_;
    if (uStack_d8 < 0) {
      uVar28 = uStack_d8._4_4_ + uVar32;
    }
joined_r0x0037f684:
    if (local_c0._4_4_ < 1) {
      if ((int)uVar28 < (int)uVar32) {
        if ((int)uVar28 < 0) {
          uVar28 = 0xffffffff;
        }
        uVar32 = uVar28;
      }
      else {
        uVar32 = uVar32 - 1;
      }
      goto LAB_0037f310;
    }
    if ((int)uVar32 < (int)uVar28) goto LAB_0037f310;
  }
  else {
    if (local_c0._4_4_ < 1) {
      uVar28 = uVar32 | 0x80000000;
      goto joined_r0x0037f684;
    }
    uVar28 = 0x7fffffff;
    if ((int)uVar32 < 0x7fffffff) goto LAB_0037f310;
  }
  uVar32 = uVar28 & ((int)uVar28 >> 0x1f ^ 0xffffffffU);
LAB_0037f310:
  iVar33 = uVar24 * uVar20;
  iVar3 = uVar24 * uVar17;
  bVar11 = iVar3 <= iVar33;
  if (local_d0._4_4_ < 1) {
    bVar11 = iVar33 <= iVar3;
  }
  if (!bVar11) {
    uVar17 = uVar32 - uVar39;
    iVar4 = local_d0._4_4_ * uVar24;
    iVar15 = uVar37 + iVar33;
    iVar25 = local_d0._4_4_;
    do {
      uVar20 = uStack_78;
      if (5 < iVar2) {
        uVar20 = local_80[2];
      }
      iVar5 = uVar20 * (iVar33 + uVar31);
      iVar16 = uVar20 * (iVar33 + uVar37);
      bVar11 = iVar5 <= iVar16;
      if ((int)uStack_c8 < 1) {
        bVar11 = iVar16 <= iVar5;
      }
      if (!bVar11) {
        iVar6 = uVar20 * (int)uStack_c8;
        iVar25 = uVar14 + uVar20 * iVar15;
        iVar18 = (int)uStack_c8;
        do {
          uVar20 = uStack_74;
          if (5 < iVar2) {
            uVar20 = local_80[3];
          }
          iVar7 = uVar20 * (iVar16 + uVar13);
          iVar38 = uVar20 * (iVar16 + uVar14);
          bVar11 = iVar7 <= iVar38;
          if (uStack_c8._4_4_ < 1) {
            bVar11 = iVar38 <= iVar7;
          }
          if (!bVar11) {
            iVar8 = uVar20 * uStack_c8._4_4_;
            iVar18 = local_114 + uVar20 * iVar25;
            do {
              uVar20 = local_70[0];
              if (5 < iVar2) {
                uVar20 = local_80[4];
              }
              iVar9 = uVar20 * (iVar38 + uVar36);
              iVar19 = uVar20 * (iVar38 + local_114);
              bVar11 = iVar9 <= iVar19;
              if ((int)local_c0 < 1) {
                bVar11 = iVar19 <= iVar9;
              }
              if (!bVar11) {
                uVar24 = uVar20 * (int)local_c0;
                if (iVar12 == 1) {
                  lVar21 = (long)(int)(uVar20 * iVar18);
                  lVar23 = ((int)uVar39 + lVar21) * 4;
                  iVar19 = (int)local_c0;
                  do {
                    lVar21 = (int)uVar24 + lVar21;
                    if (0 < (int)uVar17) {
                      memcpy((void *)param_4[1],(void *)(*param_4 + lVar23),(ulong)uVar17 << 2);
                      param_4[1] = param_4[1] + (ulong)uVar17 * 4;
                      iVar19 = (int)local_c0;
                    }
                    bVar11 = iVar9 <= lVar21;
                    if (iVar19 < 1) {
                      bVar11 = lVar21 <= iVar9;
                    }
                    lVar23 = lVar23 + (-(ulong)(uVar24 >> 0x1f) & 0xfffffffc00000000 |
                                      (ulong)uVar24 << 2);
                  } while (!bVar11);
                }
                else {
                  do {
                    bVar11 = (int)uVar32 <= (int)uVar39;
                    if (local_c0._4_4_ < 1) {
                      bVar11 = (int)uVar39 <= (int)uVar32;
                    }
                    if (!bVar11) {
                      iVar34 = iVar19 + uVar39;
                      do {
                        puVar27 = (undefined4 *)param_4[1];
                        uVar1 = *(undefined4 *)(*param_4 + (long)iVar34 * 4);
                        param_4[1] = (long)(puVar27 + 1);
                        *puVar27 = uVar1;
                        iVar34 = local_c0._4_4_ + iVar34;
                        bVar11 = (int)(iVar19 + uVar32) <= iVar34;
                        if (local_c0._4_4_ < 1) {
                          bVar11 = iVar34 <= (int)(iVar19 + uVar32);
                        }
                      } while (!bVar11);
                    }
                    iVar19 = iVar19 + uVar24;
                    bVar11 = iVar9 <= iVar19;
                    if ((int)local_c0 < 1) {
                      bVar11 = iVar19 <= iVar9;
                    }
                  } while (!bVar11);
                }
              }
              iVar38 = iVar38 + iVar8;
              bVar11 = iVar7 <= iVar38;
              if (uStack_c8._4_4_ < 1) {
                bVar11 = iVar38 <= iVar7;
              }
              iVar18 = iVar18 + iVar8;
            } while (!bVar11);
            iVar18 = (int)uStack_c8;
          }
          iVar16 = iVar16 + iVar6;
          bVar11 = iVar5 <= iVar16;
          if (iVar18 < 1) {
            bVar11 = iVar16 <= iVar5;
          }
          iVar25 = iVar25 + iVar6;
        } while (!bVar11);
        iVar25 = local_d0._4_4_;
      }
      iVar33 = iVar33 + iVar4;
      bVar11 = iVar3 <= iVar33;
      if (iVar25 < 1) {
        bVar11 = iVar33 <= iVar3;
      }
      iVar15 = iVar15 + iVar4;
    } while (!bVar11);
  }
  if ((5 < local_a8) && (local_a0[0] != (void *)0x0)) {
    free(local_a0[0]);
  }
  if ((local_80 != (uint *)0x0) && (5 < iVar2)) {
    free(local_80);
  }
  if (*(long *)(lVar10 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

