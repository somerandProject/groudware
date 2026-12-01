// rea decompile_all
// name: FUN_0043ab94
// address: 0x43ab94
// body: available
// range: 0x43ab94-0x43af5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0043ab94(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  ulong uVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  void *pvVar15;
  long *plVar16;
  ulong uVar17;
  ulong unaff_x26;
  undefined2 uVar18;
  long lVar19;
  undefined1 auVar20 [16];
  undefined8 local_70;
  long lStack_68;
  
  uVar17 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar17 = (ulong)(*param_2 >> 1);
  }
  local_70 = FUN_002408b4(&local_70,pbVar2,uVar17);
  lStack_68 = (long)*(int *)(param_2 + 0x18);
  uVar7 = FUN_0043d4a8(&local_70,2);
  uVar17 = param_1[1];
  if (uVar17 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar17 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar17 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar17 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar17))))
                                               ))));
    uVar18 = NEON_uaddlv(uVar8,1);
    uVar9 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar18) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x26 = uVar17 - 1 & uVar7;
    }
    else {
      unaff_x26 = uVar7;
      if (uVar17 <= uVar7) {
        uVar5 = 0;
        if (uVar17 != 0) {
          uVar5 = uVar7 / uVar17;
        }
        unaff_x26 = uVar7 - uVar5 * uVar17;
      }
    }
    puVar11 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar11 != (undefined8 *)0x0) && (plVar16 = (long *)*puVar11, plVar16 != (long *)0x0)) {
      iVar3 = *(int *)(param_2 + 0x18);
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar9 < 2) {
        do {
          if ((plVar16[1] != uVar7) && ((plVar16[1] & uVar17 - 1) != unaff_x26)) break;
          bVar4 = *(byte *)(plVar16 + 2);
          uVar9 = (ulong)(bVar4 >> 1);
          sVar1 = uVar9;
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar16[3];
          }
          if (sVar1 == __n) {
            pvVar15 = (void *)plVar16[4];
            if ((bVar4 & 1) == 0) {
              pvVar15 = (void *)((long)plVar16 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n != 0) {
                pbVar12 = (byte *)((long)plVar16 + 0x11);
                pbVar14 = pbVar2;
                do {
                  if (*pbVar12 != *pbVar14) goto LAB_0043ad38;
                  uVar9 = uVar9 - 1;
                  pbVar12 = pbVar12 + 1;
                  pbVar14 = pbVar14 + 1;
                } while (uVar9 != 0);
              }
            }
            else if ((__n != 0) && (iVar6 = memcmp(pvVar15,pbVar2,__n), iVar6 != 0))
            goto LAB_0043ad38;
            if ((int)plVar16[5] == iVar3) goto LAB_0043af58;
          }
LAB_0043ad38:
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar16[1];
          if (uVar9 != uVar7) {
            if (uVar17 <= uVar9) {
              uVar5 = 0;
              if (uVar17 != 0) {
                uVar5 = uVar9 / uVar17;
              }
              uVar9 = uVar9 - uVar5 * uVar17;
            }
            if (uVar9 != unaff_x26) break;
          }
          bVar4 = *(byte *)(plVar16 + 2);
          uVar9 = (ulong)(bVar4 >> 1);
          sVar1 = uVar9;
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar16[3];
          }
          if (sVar1 == __n) {
            pvVar15 = (void *)plVar16[4];
            if ((bVar4 & 1) == 0) {
              pvVar15 = (void *)((long)plVar16 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n != 0) {
                pbVar12 = (byte *)((long)plVar16 + 0x11);
                pbVar14 = pbVar2;
                do {
                  if (*pbVar12 != *pbVar14) goto LAB_0043ac88;
                  uVar9 = uVar9 - 1;
                  pbVar12 = pbVar12 + 1;
                  pbVar14 = pbVar14 + 1;
                } while (uVar9 != 0);
              }
            }
            else if ((__n != 0) && (iVar6 = memcmp(pvVar15,pbVar2,__n), iVar6 != 0))
            goto LAB_0043ac88;
            if ((int)plVar16[5] == iVar3) goto LAB_0043af58;
          }
LAB_0043ac88:
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  plVar16 = (long *)FUN_004855e0(0x70);
  plVar10 = (long *)*param_4;
  lVar19 = plVar10[1];
  lVar13 = *plVar10;
  plVar16[4] = plVar10[2];
  plVar16[3] = lVar19;
  plVar16[2] = lVar13;
  plVar10[1] = 0;
  plVar10[2] = 0;
  *plVar10 = 0;
  lVar13 = plVar10[3];
  plVar16[0xb] = 0;
  plVar16[10] = 0;
  plVar16[0xd] = 0;
  plVar16[0xc] = 0;
  plVar16[7] = 0;
  plVar16[6] = 0;
  plVar16[9] = 0;
  plVar16[8] = 0;
  *plVar16 = 0;
  plVar16[1] = uVar7;
  *(int *)(plVar16 + 5) = (int)lVar13;
  if ((uVar17 == 0) || (*(float *)(param_1 + 4) * (float)uVar17 < (float)(param_1[3] + 1))) {
    uVar17 = (ulong)(uVar17 < 3 || (uVar17 & uVar17 - 1) != 0) | uVar17 << 1;
    uVar9 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar9 <= uVar17) {
      uVar9 = uVar17;
    }
    FUN_0043af60(param_1,uVar9);
    uVar17 = param_1[1];
    if ((uVar17 & uVar17 - 1) == 0) {
      unaff_x26 = uVar17 - 1 & uVar7;
      lVar13 = *param_1;
      plVar10 = *(long **)(lVar13 + unaff_x26 * 8);
      goto joined_r0x0043aee8;
    }
    if (uVar7 < uVar17) {
      lVar13 = *param_1;
      plVar10 = *(long **)(lVar13 + uVar7 * 8);
      unaff_x26 = uVar7;
      goto joined_r0x0043aee8;
    }
    uVar9 = 0;
    if (uVar17 != 0) {
      uVar9 = uVar7 / uVar17;
    }
    unaff_x26 = uVar7 - uVar9 * uVar17;
    lVar13 = *param_1;
    plVar10 = *(long **)(lVar13 + unaff_x26 * 8);
    if (plVar10 != (long *)0x0) goto LAB_0043ae40;
LAB_0043aea0:
    plVar10 = param_1 + 2;
    *plVar16 = *plVar10;
    *plVar10 = (long)plVar16;
    *(long **)(lVar13 + unaff_x26 * 8) = plVar10;
    if (*plVar16 != 0) {
      uVar7 = *(ulong *)(*plVar16 + 8);
      if ((uVar17 & uVar17 - 1) == 0) {
        uVar7 = uVar7 & uVar17 - 1;
      }
      else if (uVar17 <= uVar7) {
        uVar9 = 0;
        if (uVar17 != 0) {
          uVar9 = uVar7 / uVar17;
        }
        uVar7 = uVar7 - uVar9 * uVar17;
      }
      plVar10 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_0043af20;
    }
  }
  else {
    lVar13 = *param_1;
    plVar10 = *(long **)(lVar13 + unaff_x26 * 8);
joined_r0x0043aee8:
    if (plVar10 == (long *)0x0) goto LAB_0043aea0;
LAB_0043ae40:
    *plVar16 = *plVar10;
LAB_0043af20:
    *plVar10 = (long)plVar16;
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0043af34:
  auVar20._8_8_ = uVar8;
  auVar20._0_8_ = plVar16;
  return auVar20;
LAB_0043af58:
  uVar8 = 0;
  goto LAB_0043af34;
}

