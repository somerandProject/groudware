// rea decompile_all
// name: FUN_0038174c
// address: 0x38174c
// body: available
// range: 0x38174c-0x3821ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3821f4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3821f8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3821fc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038174c(long *param_1,int *param_2,int *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  int iVar21;
  ulong uVar22;
  undefined4 *puVar23;
  uint uVar24;
  uint *puVar25;
  void **ppvVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  ulong uVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  undefined1 auVar36 [16];
  uint local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  uint local_c0;
  undefined1 local_b8 [16];
  int local_a8;
  void *local_a0 [3];
  void *local_88;
  undefined8 local_80;
  uint uStack_78;
  uint uStack_74;
  uint local_70 [2];
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  uStack_108 = param_1[1];
  local_110 = *param_1;
  uStack_f8 = param_1[3];
  local_100 = param_1[2];
  local_c0 = *(uint *)(param_1 + 10);
  uStack_d8 = param_1[7];
  local_e0 = param_1[6];
  local_c8 = param_1[9];
  local_d0 = param_1[8];
  uStack_e8 = param_1[5];
  local_f0 = param_1[4];
  iVar1 = *param_2;
  if (5 < iVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar14 = 5 - iVar1;
  local_88._0_4_ = 5;
  if (0 < (int)uVar14) {
    uVar18 = (ulong)uVar14;
    if (uVar14 < 8) {
      uVar22 = 0;
    }
    else {
      uVar22 = uVar18 & 0xfffffff8;
      puVar25 = local_70;
      uVar30 = uVar22;
      do {
        puVar25[-2] = 1;
        puVar25[-1] = 1;
        puVar25[-4] = 1;
        puVar25[-3] = 1;
        puVar25[2] = 1;
        puVar25[3] = 1;
        puVar25[0] = 1;
        puVar25[1] = 1;
        uVar30 = uVar30 - 8;
        puVar25 = puVar25 + 8;
      } while (uVar30 != 0);
      if (uVar22 == uVar18) goto LAB_0038181c;
    }
    lVar19 = uVar18 - uVar22;
    puVar23 = (undefined4 *)((long)&local_88 + (uVar22 + 2) * 4);
    do {
      lVar19 = lVar19 + -1;
      *puVar23 = 1;
      puVar23 = puVar23 + 1;
    } while (lVar19 != 0);
  }
LAB_0038181c:
  memcpy((uint *)((long)&local_80 + (long)(int)uVar14 * 4),param_2 + 2,(long)iVar1 << 2);
  iVar1 = *param_3;
  if (5 < iVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar14 = 5 - iVar1;
  local_a8 = 5;
  if (0 < (int)uVar14) {
    uVar18 = (ulong)uVar14;
    if (uVar14 < 8) {
      uVar22 = 0;
    }
    else {
      uVar22 = uVar18 & 0xfffffff8;
      ppvVar26 = local_a0 + 2;
      uVar30 = uVar22;
      do {
        ppvVar26[-1] = (void *)0x100000001;
        ppvVar26[-2] = (void *)0x100000001;
        ppvVar26[1] = (void *)0x100000001;
        *ppvVar26 = (void *)0x100000001;
        uVar30 = uVar30 - 8;
        ppvVar26 = ppvVar26 + 4;
      } while (uVar30 != 0);
      if (uVar22 == uVar18) goto LAB_003818b4;
    }
    lVar19 = uVar18 - uVar22;
    puVar23 = (undefined4 *)((long)local_a0 + uVar22 * 4);
    do {
      lVar19 = lVar19 + -1;
      *puVar23 = 1;
      puVar23 = puVar23 + 1;
    } while (lVar19 != 0);
  }
LAB_003818b4:
  memcpy((void *)((long)local_a0 + (long)(int)uVar14 * 4),param_3 + 2,(long)iVar1 << 2);
  FUN_0037df6c(&local_110,5);
  iVar1 = (int)local_88;
  puVar25 = local_80;
  if ((int)local_88 < 6) {
    puVar25 = (uint *)&local_80;
  }
  uVar14 = *puVar25;
  if (uVar14 == 0) {
    uVar16 = 0;
  }
  else {
    if ((local_c8 & 1) == 0) {
      uVar20 = local_110._4_4_;
      if (local_110 < 0) {
        uVar20 = local_110._4_4_ + uVar14;
      }
joined_r0x0038193c:
      if (0 < local_e0._4_4_) goto LAB_00381940;
LAB_00381970:
      if ((int)uVar20 < (int)uVar14) {
        uVar16 = uVar20;
        if ((int)uVar20 < 0) {
          uVar16 = 0xffffffff;
        }
      }
      else {
        uVar16 = uVar14 - 1;
      }
    }
    else {
      if (0 < local_e0._4_4_) {
        uVar20 = uVar14 | 0x80000000;
        goto joined_r0x0038193c;
      }
      uVar20 = 0x7fffffff;
      if (local_e0._4_4_ < 1) goto LAB_00381970;
LAB_00381940:
      uVar16 = uVar14;
      if ((int)uVar20 <= (int)uVar14) {
        uVar16 = uVar20 & ((int)uVar20 >> 0x1f ^ 0xffffffffU);
      }
    }
    if ((local_c0 & 1) == 0) {
      if ((local_c8 & 0x100000000) == 0) {
        uVar20 = uStack_f8._4_4_;
        if (uStack_f8 < 0) {
          uVar20 = uStack_f8._4_4_ + uVar14;
        }
joined_r0x00381ce8:
        if (local_e0._4_4_ < 1) {
          if ((int)uVar20 < (int)uVar14) {
            if ((int)uVar20 < 0) {
              uVar20 = 0xffffffff;
            }
            uVar14 = uVar20;
          }
          else {
            uVar14 = uVar14 - 1;
          }
        }
        else if ((int)uVar20 <= (int)uVar14) goto LAB_003819c4;
      }
      else {
        if (local_e0._4_4_ < 1) {
          uVar20 = uVar14 | 0x80000000;
          goto joined_r0x00381ce8;
        }
        uVar20 = 0x7fffffff;
        if ((int)uVar14 < 0x7fffffff) goto LAB_003819e0;
LAB_003819c4:
        uVar14 = uVar20 & ((int)uVar20 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar14 = uVar16 + 1;
    }
  }
LAB_003819e0:
  puVar25 = local_80 + 1;
  if ((int)local_88 < 6) {
    puVar25 = (uint *)((long)&local_80 + 4);
  }
  uVar20 = *puVar25;
  if (uVar20 == 0) {
    uVar32 = 0;
    uVar27 = 0;
  }
  else {
    if (((byte)local_c8 >> 1 & 1) == 0) {
      uVar27 = (uint)uStack_108;
      if ((int)(uint)uStack_108 < 0) {
        uVar27 = (uint)uStack_108 + uVar20;
      }
joined_r0x00381a44:
      if (0 < (int)uStack_d8) goto LAB_00381a48;
LAB_00381a74:
      if ((int)uVar27 < (int)uVar20) {
        uVar32 = uVar27;
        if ((int)uVar27 < 0) {
          uVar32 = 0xffffffff;
        }
      }
      else {
        uVar32 = uVar20 - 1;
      }
    }
    else {
      if (0 < (int)uStack_d8) {
        uVar27 = uVar20 | 0x80000000;
        goto joined_r0x00381a44;
      }
      uVar27 = 0x7fffffff;
      if ((int)uStack_d8 < 1) goto LAB_00381a74;
LAB_00381a48:
      uVar32 = uVar20;
      if ((int)uVar27 <= (int)uVar20) {
        uVar32 = uVar27 & ((int)uVar27 >> 0x1f ^ 0xffffffffU);
      }
    }
    if (((byte)local_c0 >> 1 & 1) == 0) {
      if ((local_c8._4_2_ >> 1 & 1) == 0) {
        uVar27 = (uint)local_f0;
        if ((int)(uint)local_f0 < 0) {
          uVar27 = (uint)local_f0 + uVar20;
        }
joined_r0x00381d08:
        if ((int)uStack_d8 < 1) {
          if ((int)uVar27 < (int)uVar20) {
            if ((int)uVar27 < 0) {
              uVar27 = 0xffffffff;
            }
          }
          else {
            uVar27 = uVar20 - 1;
          }
        }
        else {
          if ((int)uVar20 < (int)uVar27) goto LAB_00381aac;
LAB_00381ac8:
          uVar27 = uVar27 & ((int)uVar27 >> 0x1f ^ 0xffffffffU);
        }
      }
      else {
        if ((int)uStack_d8 < 1) {
          uVar27 = uVar20 | 0x80000000;
          goto joined_r0x00381d08;
        }
        uVar27 = 0x7fffffff;
        if (0x7ffffffe < (int)uVar20) goto LAB_00381ac8;
LAB_00381aac:
        uVar27 = uVar20;
      }
    }
    else {
      uVar27 = uVar32 + 1;
    }
  }
  puVar25 = local_80 + 2;
  if ((int)local_88 < 6) {
    puVar25 = &uStack_78;
  }
  uVar11 = *puVar25;
  if (uVar11 == 0) {
    uVar12 = 0;
  }
  else {
    if (((byte)local_c8 >> 2 & 1) == 0) {
      uVar31 = uStack_108._4_4_;
      if (uStack_108 < 0) {
        uVar31 = uStack_108._4_4_ + uVar11;
      }
joined_r0x00381b48:
      if (0 < uStack_d8._4_4_) goto LAB_00381b4c;
LAB_00381b78:
      if ((int)uVar31 < (int)uVar11) {
        uVar12 = uVar31;
        if ((int)uVar31 < 0) {
          uVar12 = 0xffffffff;
        }
      }
      else {
        uVar12 = uVar11 - 1;
      }
    }
    else {
      if (0 < uStack_d8._4_4_) {
        uVar31 = uVar11 | 0x80000000;
        goto joined_r0x00381b48;
      }
      uVar31 = 0x7fffffff;
      if (uStack_d8._4_4_ < 1) goto LAB_00381b78;
LAB_00381b4c:
      uVar12 = uVar11;
      if ((int)uVar31 <= (int)uVar11) {
        uVar12 = uVar31 & ((int)uVar31 >> 0x1f ^ 0xffffffffU);
      }
    }
    if (((byte)local_c0 >> 2 & 1) == 0) {
      if ((local_c8._4_2_ >> 2 & 1) == 0) {
        uVar31 = local_f0._4_4_;
        if (local_f0 < 0) {
          uVar31 = local_f0._4_4_ + uVar11;
        }
joined_r0x00381d28:
        if (uStack_d8._4_4_ < 1) {
          if ((int)uVar31 < (int)uVar11) {
            if ((int)uVar31 < 0) {
              uVar31 = 0xffffffff;
            }
            uVar11 = uVar31;
          }
          else {
            uVar11 = uVar11 - 1;
          }
        }
        else if ((int)uVar31 <= (int)uVar11) goto LAB_00381bc8;
      }
      else {
        if (uStack_d8._4_4_ < 1) {
          uVar31 = uVar11 | 0x80000000;
          goto joined_r0x00381d28;
        }
        uVar31 = 0x7fffffff;
        if ((int)uVar11 < 0x7fffffff) goto LAB_00381be0;
LAB_00381bc8:
        uVar11 = uVar31 & ((int)uVar31 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar11 = uVar12 + 1;
    }
  }
LAB_00381be0:
  puVar25 = local_80 + 3;
  if ((int)local_88 < 6) {
    puVar25 = &uStack_74;
  }
  uVar31 = *puVar25;
  if (uVar31 == 0) {
    local_120 = 0;
  }
  else {
    if (((byte)local_c8 >> 3 & 1) == 0) {
      uVar28 = (uint)local_100;
      if ((int)(uint)local_100 < 0) {
        uVar28 = (uint)local_100 + uVar31;
      }
joined_r0x00381c48:
      if (0 < (int)local_d0) goto LAB_00381c4c;
LAB_00381c70:
      if ((int)uVar28 < (int)uVar31) {
        if ((int)uVar28 < 0) {
          uVar28 = 0xffffffff;
        }
      }
      else {
        uVar28 = uVar31 - 1;
      }
LAB_00381c88:
      local_120 = uVar28;
    }
    else {
      if (0 < (int)local_d0) {
        uVar28 = uVar31 | 0x80000000;
        goto joined_r0x00381c48;
      }
      uVar28 = 0x7fffffff;
      if ((int)local_d0 < 1) goto LAB_00381c70;
LAB_00381c4c:
      local_120 = uVar31;
      if ((int)uVar28 <= (int)uVar31) {
        uVar28 = uVar28 & ((int)uVar28 >> 0x1f ^ 0xffffffffU);
        goto LAB_00381c88;
      }
    }
    if (((byte)local_c0 >> 3 & 1) == 0) {
      if ((local_c8._4_2_ >> 3 & 1) == 0) {
        uVar28 = (uint)uStack_e8;
        if ((int)(uint)uStack_e8 < 0) {
          uVar28 = (uint)uStack_e8 + uVar31;
        }
joined_r0x00381d48:
        if ((int)local_d0 < 1) {
          if ((int)uVar28 < (int)uVar31) {
            if ((int)uVar28 < 0) {
              uVar28 = 0xffffffff;
            }
            uVar31 = uVar28;
          }
          else {
            uVar31 = uVar31 - 1;
          }
        }
        else if ((int)uVar28 <= (int)uVar31) goto LAB_00381cd8;
      }
      else {
        if ((int)local_d0 < 1) {
          uVar28 = uVar31 | 0x80000000;
          goto joined_r0x00381d48;
        }
        uVar28 = 0x7fffffff;
        if ((int)uVar31 < 0x7fffffff) goto LAB_00381d7c;
LAB_00381cd8:
        uVar31 = uVar28 & ((int)uVar28 >> 0x1f ^ 0xffffffffU);
      }
    }
    else {
      uVar31 = local_120 + 1;
    }
  }
LAB_00381d7c:
  puVar25 = local_80 + 4;
  if ((int)local_88 < 6) {
    puVar25 = local_70;
  }
  uVar28 = *puVar25;
  iVar10 = local_d0._4_4_;
  if (uVar28 == 0) {
    uVar34 = 0;
    goto LAB_00381e9c;
  }
  if (((byte)local_c8 >> 4 & 1) == 0) {
    uVar24 = local_100._4_4_;
    if (local_100 < 0) {
      uVar24 = local_100._4_4_ + uVar28;
    }
joined_r0x00381df8:
    if (0 < local_d0._4_4_) goto LAB_00381dfc;
LAB_00381e2c:
    if ((int)uVar24 < (int)uVar28) {
      uVar34 = uVar24;
      if ((int)uVar24 < 0) {
        uVar34 = 0xffffffff;
      }
    }
    else {
      uVar34 = uVar28 - 1;
    }
  }
  else {
    if (0 < local_d0._4_4_) {
      uVar24 = uVar28 | 0x80000000;
      goto joined_r0x00381df8;
    }
    uVar24 = 0x7fffffff;
    if (local_d0._4_4_ < 1) goto LAB_00381e2c;
LAB_00381dfc:
    uVar34 = uVar28;
    if ((int)uVar24 <= (int)uVar28) {
      uVar34 = uVar24 & ((int)uVar24 >> 0x1f ^ 0xffffffffU);
    }
  }
  if (((byte)local_c0 >> 4 & 1) != 0) {
    uVar28 = uVar34 + 1;
    goto LAB_00381e9c;
  }
  if ((local_c8._4_2_ >> 4 & 1) == 0) {
    uVar24 = uStack_e8._4_4_;
    if (uStack_e8 < 0) {
      uVar24 = uStack_e8._4_4_ + uVar28;
    }
joined_r0x003821d4:
    if (local_d0._4_4_ < 1) {
      if ((int)uVar24 < (int)uVar28) {
        if ((int)uVar24 < 0) {
          uVar24 = 0xffffffff;
        }
        uVar28 = uVar24;
      }
      else {
        uVar28 = uVar28 - 1;
      }
      goto LAB_00381e9c;
    }
    if ((int)uVar28 < (int)uVar24) goto LAB_00381e9c;
  }
  else {
    if (local_d0._4_4_ < 1) {
      uVar24 = uVar28 | 0x80000000;
      goto joined_r0x003821d4;
    }
    uVar24 = 0x7fffffff;
    if ((int)uVar28 < 0x7fffffff) goto LAB_00381e9c;
  }
  uVar28 = uVar24 & ((int)uVar24 >> 0x1f ^ 0xffffffffU);
LAB_00381e9c:
  iVar29 = uVar20 * uVar16;
  iVar2 = uVar20 * uVar14;
  bVar9 = iVar2 <= iVar29;
  if (local_e0._4_4_ < 1) {
    bVar9 = iVar29 <= iVar2;
  }
  if (!bVar9) {
    iVar3 = local_e0._4_4_ * uVar20;
    iVar21 = local_e0._4_4_;
    do {
      uVar14 = uStack_78;
      if (5 < iVar1) {
        uVar14 = local_80[2];
      }
      iVar4 = uVar14 * (iVar29 + uVar27);
      iVar13 = uVar14 * (iVar29 + uVar32);
      bVar9 = iVar4 <= iVar13;
      if ((int)uStack_d8 < 1) {
        bVar9 = iVar13 <= iVar4;
      }
      if (!bVar9) {
        iVar21 = uVar14 * (int)uStack_d8;
        iVar15 = (int)uStack_d8;
        do {
          uVar14 = uStack_74;
          if (5 < iVar1) {
            uVar14 = local_80[3];
          }
          iVar5 = uVar14 * (iVar13 + uVar11);
          iVar33 = uVar14 * (iVar13 + uVar12);
          bVar9 = iVar5 <= iVar33;
          if (uStack_d8._4_4_ < 1) {
            bVar9 = iVar33 <= iVar5;
          }
          if (!bVar9) {
            iVar15 = uVar14 * uStack_d8._4_4_;
            do {
              uVar14 = local_70[0];
              if (5 < iVar1) {
                uVar14 = local_80[4];
              }
              iVar6 = uVar14 * (iVar33 + uVar31);
              uVar18 = local_d0 & 0xffffffff;
              iVar35 = uVar14 * (iVar33 + local_120);
              bVar9 = iVar6 <= iVar35;
              if ((int)local_d0 < 1) {
                bVar9 = iVar35 <= iVar6;
              }
              if (!bVar9) {
                iVar7 = uVar14 * (int)local_d0;
                if (iVar10 == 1) {
                  do {
                    if (0 < (int)(uVar28 - uVar34)) {
                      uVar14 = uVar34;
                      do {
                        auVar36 = FUN_004431a8(*param_4,iVar35 + uVar14);
                        local_b8 = auVar36;
                        FUN_00442efc(param_4 + 2,local_b8);
                        uVar14 = uVar14 + 1;
                      } while (uVar28 != uVar14);
                      uVar18 = local_d0 & 0xffffffff;
                    }
                    iVar35 = iVar35 + iVar7;
                    bVar9 = iVar6 <= iVar35;
                    if ((int)uVar18 < 1) {
                      bVar9 = iVar35 <= iVar6;
                    }
                  } while (!bVar9);
                }
                else {
                  iVar17 = local_d0._4_4_;
                  do {
                    bVar9 = (int)uVar28 <= (int)uVar34;
                    if (iVar17 < 1) {
                      bVar9 = (int)uVar34 <= (int)uVar28;
                    }
                    if (!bVar9) {
                      iVar17 = iVar35 + uVar34;
                      do {
                        auVar36 = FUN_004431a8(*param_4,iVar17);
                        local_b8 = auVar36;
                        FUN_00442efc(param_4 + 2,local_b8);
                        iVar17 = local_d0._4_4_ + iVar17;
                        bVar9 = (int)(iVar35 + uVar28) <= iVar17;
                        if (local_d0._4_4_ < 1) {
                          bVar9 = iVar17 <= (int)(iVar35 + uVar28);
                        }
                      } while (!bVar9);
                      uVar18 = local_d0 & 0xffffffff;
                      iVar17 = local_d0._4_4_;
                    }
                    iVar35 = iVar35 + iVar7;
                    bVar9 = iVar6 <= iVar35;
                    if ((int)uVar18 < 1) {
                      bVar9 = iVar35 <= iVar6;
                    }
                  } while (!bVar9);
                }
              }
              iVar33 = iVar33 + iVar15;
              bVar9 = iVar5 <= iVar33;
              if (uStack_d8._4_4_ < 1) {
                bVar9 = iVar33 <= iVar5;
              }
            } while (!bVar9);
            iVar15 = (int)uStack_d8;
          }
          iVar13 = iVar13 + iVar21;
          bVar9 = iVar4 <= iVar13;
          if (iVar15 < 1) {
            bVar9 = iVar13 <= iVar4;
          }
        } while (!bVar9);
        iVar21 = local_e0._4_4_;
      }
      iVar29 = iVar29 + iVar3;
      bVar9 = iVar2 <= iVar29;
      if (iVar21 < 1) {
        bVar9 = iVar29 <= iVar2;
      }
    } while (!bVar9);
  }
  if ((5 < local_a8) && (local_a0[0] != (void *)0x0)) {
    free(local_a0[0]);
  }
  if ((local_80 != (uint *)0x0) && (5 < iVar1)) {
    free(local_80);
  }
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

