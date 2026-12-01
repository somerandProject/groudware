// rea decompile_all
// name: FUN_003e51d4
// address: 0x3e51d4
// body: available
// range: 0x3e51d4-0x3e591f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3e591c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003e51d4(long param_1,long param_2,ulong param_3,ulong param_4,long param_5,
                 undefined8 param_6,ulong param_7,ulong param_8,undefined8 *param_9,
                 undefined8 *param_10,undefined8 *param_11,void *param_12,size_t param_13,
                 void *param_14,size_t param_15,byte param_16)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  bool bVar12;
  undefined8 uVar13;
  long lVar14;
  float *pfVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined4 uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  undefined1 *puVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  int iVar28;
  ulong uVar29;
  float *pfVar30;
  int iVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined4 local_6c;
  
  lVar7 = tpidr_el0;
  lVar20 = *(long *)(lVar7 + 0x28);
  *(undefined4 *)(param_1 + 0x390) = 0;
  if ((DAT_004ae038 & 1) == 0) {
    uVar13 = 1;
    goto LAB_003e58ec;
  }
  uVar13 = 2;
  if ((param_3 == 0) || (param_4 == 0)) goto LAB_003e58ec;
  if (param_2 == 0) {
    uVar19 = 2;
  }
  else {
    *(ulong *)(param_1 + 0x70) = param_3;
    *(ulong *)(param_1 + 0x78) = param_4;
    *(long *)(param_1 + 0x88) = param_5;
    if ((*(byte *)(param_1 + 0x158) >> 2 & 1) == 0) {
      uVar25 = (ulong)*(uint *)(param_1 + 0x10);
      uVar27 = (ulong)*(uint *)(param_1 + 8);
      uVar26 = (ulong)*(uint *)(param_1 + 0x18);
      uVar23 = (ulong)*(uint *)(param_1 + 0x1c);
      uVar16 = (ulong)*(uint *)(param_1 + 0x24);
      uVar18 = *(uint *)(param_1 + 0x14) + param_4 + (ulong)*(uint *)(param_1 + 0xc);
      uVar17 = 0;
      if ((ulong)*(uint *)(param_1 + 0x20) != 0) {
        uVar17 = ((uVar27 + param_3 + uVar25) - uVar26) / (ulong)*(uint *)(param_1 + 0x20);
      }
      uVar36 = 0;
      if (uVar16 != 0) {
        uVar36 = (uVar18 - uVar23) / uVar16;
      }
      uVar17 = uVar17 + 1;
      uVar36 = uVar36 + 1;
      *(ulong *)(param_1 + 0xa0) = uVar17;
      *(ulong *)(param_1 + 0xa8) = uVar36;
    }
    else {
      uVar18 = (ulong)*(uint *)(param_1 + 0x20);
      uVar16 = (ulong)*(uint *)(param_1 + 0x24);
      uVar26 = (ulong)*(uint *)(param_1 + 0x18);
      uVar23 = (ulong)*(uint *)(param_1 + 0x1c);
      uVar17 = 0;
      if (uVar18 != 0) {
        uVar17 = param_3 / uVar18;
      }
      uVar36 = 0;
      if (uVar16 != 0) {
        uVar36 = param_4 / uVar16;
      }
      if (param_3 != uVar17 * uVar18) {
        uVar17 = uVar17 + 1;
      }
      if (param_4 != uVar36 * uVar16) {
        uVar36 = uVar36 + 1;
      }
      uVar4 = *(uint *)(param_1 + 0x18) +
              (((int)uVar17 + -1) * *(uint *)(param_1 + 0x20) - (int)param_3);
      uVar5 = *(uint *)(param_1 + 0x1c) +
              (((int)uVar36 + -1) * *(uint *)(param_1 + 0x24) - (int)param_4);
      uVar6 = uVar4 >> 1;
      uVar27 = (ulong)uVar6;
      uVar3 = uVar5 >> 1;
      uVar4 = uVar4 - uVar6;
      uVar25 = (ulong)uVar4;
      *(uint *)(param_1 + 0x10) = uVar4;
      *(uint *)(param_1 + 0x14) = uVar3;
      uVar5 = uVar5 - uVar3;
      *(ulong *)(param_1 + 0xa0) = uVar17;
      *(ulong *)(param_1 + 0xa8) = uVar36;
      *(uint *)(param_1 + 8) = uVar6;
      *(uint *)(param_1 + 0xc) = uVar5;
      uVar18 = uVar3 + param_4 + (ulong)uVar5;
    }
    *(undefined8 *)(param_1 + 0xb8) = param_6;
    if ((uVar18 == uVar23) && (param_3 + uVar27 + uVar25 == uVar26)) {
      param_4 = param_4 * param_3;
      lVar21 = *(long *)(param_1 + 0x80) << (param_7 & 0x3f);
      *(undefined8 *)(param_1 + 0x2c8) = *(undefined8 *)(param_1 + 0x50);
      *(long *)(param_1 + 0x2a0) = param_5;
      *(undefined8 *)(param_1 + 0x2d0) = param_6;
      *(ulong *)(param_1 + 0x2c0) = param_4;
      *(undefined8 *)(param_1 + 0x2e8) = 0;
      *(undefined8 *)(param_1 + 0x2e0) = 0;
      *(undefined8 *)(param_1 + 0x2f8) = 0;
      *(undefined8 *)(param_1 + 0x2f0) = 0;
      *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(param_1 + 0x138);
      *(long *)(param_1 + 0x2b0) = lVar21;
      *(long *)(param_1 + 0x2d8) = *(long *)(param_1 + 0xb0) << (param_8 & 0x3f);
      *(ulong *)(param_1 + 0x2b8) = lVar21 * param_4;
      *(undefined8 *)(param_1 + 0x300) = 0;
      memcpy((void *)(param_1 + 0x2e0),param_14,param_15);
      *(undefined4 *)(param_1 + 0x200) = 1;
      *(long *)(param_1 + 0x210) = param_2;
      if (*(ushort *)(param_11 + 4) < param_4) {
        *(undefined1 **)(param_1 + 0x208) = &LAB_003f5178;
        *(undefined8 *)(param_1 + 0x300) = param_11[1];
      }
      else {
        *(undefined1 **)(param_1 + 0x208) = &LAB_003f5144;
        *(undefined8 *)(param_1 + 0x300) = *param_11;
      }
    }
    else {
      uVar18 = uVar26 * uVar23;
      pbVar2 = (byte *)(param_10 + 2);
      if ((param_16 & 1) == 0) {
        pbVar2 = (byte *)(param_9 + 3);
      }
      if (uVar16 <= uVar23) {
        uVar23 = uVar16;
      }
      uVar16 = (ulong)*pbVar2;
      lVar38 = uVar23 * uVar26;
      bVar11 = *(ulong *)(param_1 + 0x100) != param_3;
      bVar12 = *(ulong *)(param_1 + 0x108) != param_4;
      lVar21 = uVar18 + lVar38 * (uVar36 - 1);
      if (bVar11 || bVar12) {
        lVar14 = (*DAT_004ae050)(DAT_004ae040,*(undefined8 *)(param_1 + 0x98),
                                 ((ulong)(*pbVar2 - 1) + lVar21 * uVar17) * 8);
        if (lVar14 != 0) {
          *(long *)(param_1 + 0x98) = lVar14;
          FUN_003f2d48(param_1,lVar21,uVar23,param_7 & 0xffffffff);
          *(ulong *)(param_1 + 0x108) = param_4;
          *(long *)(param_1 + 0x110) = param_5;
          *(ulong *)(param_1 + 0x100) = param_3;
          goto LAB_003e547c;
        }
LAB_003e56f4:
        uVar13 = 6;
        goto LAB_003e58ec;
      }
LAB_003e547c:
      lVar14 = *(long *)(param_1 + 0xb0);
      lVar33 = *(long *)(param_1 + 0x50);
      lVar37 = (lVar14 << (param_8 & 0x3f)) * uVar36;
      if ((param_16 & 1) == 0) {
        uVar23 = uVar18 - uVar16;
        if (uVar18 < uVar16 || uVar23 == 0) {
          lVar22 = 0;
        }
        else {
          uVar25 = (ulong)*(byte *)((long)param_9 + 0x19);
          uVar26 = 0;
          if (uVar25 != 0) {
            uVar26 = uVar23 / uVar25;
          }
          if (uVar23 != uVar26 * uVar25) {
            uVar26 = uVar26 + 1;
          }
          lVar22 = (uVar25 - uVar16) - uVar26 * uVar25;
        }
        *(long *)(param_1 + 0x2a8) = lVar21 * 8;
        *(long *)(param_1 + 0x2e8) = lVar33;
        *(long *)(param_1 + 0x2f8) = (lVar22 + lVar38) * 8;
        *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(param_1 + 0x98);
        *(undefined8 *)(param_1 + 0x2c0) = param_6;
        *(long *)(param_1 + 0x2d0) = lVar37;
        *(ulong *)(param_1 + 0x2d8) = uVar36;
        *(ulong *)(param_1 + 0x2e0) = uVar18;
        *(ulong *)(param_1 + 0x2c8) = lVar37 * uVar17;
        *(long *)(param_1 + 0x300) = lVar14 - lVar33 << (param_8 & 0x3f);
        *(undefined8 *)(param_1 + 0x2f0) = *(undefined8 *)(param_1 + 0x138);
        *(undefined4 *)(param_1 + 0x310) = *(undefined4 *)(param_1 + 0x170);
        *(undefined8 *)(param_1 + 0x308) = *(undefined8 *)(param_1 + 0x168);
        *(long *)(param_1 + 0x2b0) = param_5 - *(long *)(param_1 + 0x110);
        *(ulong *)(param_1 + 0x2b8) =
             param_4 * param_3 * *(long *)(param_1 + 0x80) << (param_7 & 0x3f);
        *(undefined4 *)(param_1 + 0x324) = local_6c;
        *(undefined8 *)(param_1 + 0x31c) = uStack_74;
        *(undefined8 *)(param_1 + 0x314) = local_7c;
        *(undefined8 *)(param_1 + 0x328) = 0;
        memcpy((void *)(param_1 + 0x308),param_12,param_13);
        if (uVar16 < uVar18) {
          *(undefined8 *)(param_1 + 0x328) = param_9[1];
          puVar24 = &LAB_003f4f5c;
        }
        else {
          *(undefined8 *)(param_1 + 0x328) = *param_9;
          puVar24 = &LAB_003f4ef8;
        }
      }
      else {
        if (bVar11 || bVar12) {
          pfVar15 = (float *)(*DAT_004ae050)(DAT_004ae040,*(undefined8 *)(param_1 + 0x148),
                                             uVar17 * uVar36 * 4);
          if (pfVar15 == (float *)0x0) goto LAB_003e56f4;
          *(float **)(param_1 + 0x148) = pfVar15;
          if (uVar17 != 0) {
            uVar23 = 0;
            uVar26 = uVar36 & 0xfffffffffffffffe;
            uVar13 = NEON_fmov(0x3f800000,4);
            do {
              uVar29 = (ulong)*(uint *)(param_1 + 8);
              uVar27 = uVar23 * *(uint *)(param_1 + 0x20);
              uVar25 = uVar27 + *(uint *)(param_1 + 0x18);
              iVar1 = 0;
              if (uVar29 <= uVar27) {
                iVar1 = (int)uVar27 - *(uint *)(param_1 + 8);
              }
              uVar27 = 0;
              if (uVar29 <= uVar25) {
                uVar27 = uVar25 - uVar29;
              }
              iVar28 = (int)param_3;
              if (uVar27 <= param_3) {
                iVar28 = (int)uVar27;
              }
              if (uVar36 == 0) {
              }
              else {
                iVar28 = iVar28 - iVar1;
                if ((uVar36 == 1) ||
                   ((pfVar15 < (float *)(param_1 + 0x1dU) &&
                    ((float *)(param_1 + 0x1cU) < pfVar15 + uVar36)))) {
                  pfVar30 = pfVar15;
                  uVar25 = 0;
                }
                else {
                  uVar4 = *(uint *)(param_1 + 0x24);
                  uVar5 = *(uint *)(param_1 + 0x14);
                  uVar6 = *(uint *)(param_1 + 0x1c);
                  pfVar30 = pfVar15 + uVar26;
                  uVar25 = uVar26;
                  lVar22 = 0;
                  lVar39 = 1;
                  do {
                    lVar35 = lVar22 * (ulong)uVar4;
                    lVar32 = lVar39 * (ulong)uVar4;
                    auVar43._8_8_ = lVar32;
                    auVar43._0_8_ = lVar35;
                    auVar42._8_4_ = uVar5;
                    auVar42._0_8_ = CONCAT44(0,uVar5);
                    auVar42._12_4_ = 0;
                    auVar43 = NEON_uqsub(auVar43,auVar42,8);
                    auVar41._0_8_ = lVar35 + (ulong)uVar6;
                    auVar41._8_8_ = lVar32 + (ulong)uVar6;
                    auVar9._8_4_ = uVar5;
                    auVar9._0_8_ = CONCAT44(0,uVar5);
                    auVar9._12_4_ = 0;
                    auVar42 = NEON_uqsub(auVar41,auVar9,8);
                    auVar8._8_8_ = param_4;
                    auVar8._0_8_ = param_4;
                    auVar10._8_8_ = -(ulong)(param_4 < auVar42._8_8_);
                    auVar10._0_8_ = -(ulong)(param_4 < auVar42._0_8_);
                    auVar42 = auVar42 ^ (auVar42 ^ auVar8) & auVar10;
                    uVar40 = NEON_scvtf(CONCAT44(iVar28 * (auVar42._8_4_ - auVar43._8_4_),
                                                 iVar28 * (auVar42._0_4_ - auVar43._0_4_)),4);
                    uVar25 = uVar25 - 2;
                    *(ulong *)pfVar15 =
                         CONCAT44((float)((ulong)uVar13 >> 0x20) / (float)((ulong)uVar40 >> 0x20),
                                  (float)uVar13 / (float)uVar40);
                    lVar22 = lVar22 + 2;
                    lVar39 = lVar39 + 2;
                    pfVar15 = pfVar15 + 2;
                  } while (uVar25 != 0);
                  pfVar15 = pfVar30;
                  uVar25 = uVar26;
                  if (uVar36 == uVar26) goto LAB_003e55a0;
                }
                do {
                  uVar34 = (ulong)*(uint *)(param_1 + 0x14);
                  uVar29 = uVar25 * *(uint *)(param_1 + 0x24);
                  uVar27 = uVar29 + *(uint *)(param_1 + 0x1c);
                  iVar1 = 0;
                  if (uVar34 <= uVar29) {
                    iVar1 = (int)uVar29 - *(uint *)(param_1 + 0x14);
                  }
                  uVar29 = 0;
                  if (uVar34 <= uVar27) {
                    uVar29 = uVar27 - uVar34;
                  }
                  iVar31 = (int)param_4;
                  if (uVar29 <= param_4) {
                    iVar31 = (int)uVar29;
                  }
                  uVar25 = uVar25 + 1;
                  pfVar15 = pfVar30 + 1;
                  *pfVar30 = 1.0 / (float)((iVar31 - iVar1) * iVar28);
                  pfVar30 = pfVar15;
                } while (uVar36 != uVar25);
              }
LAB_003e55a0:
              uVar23 = uVar23 + 1;
            } while (uVar23 != uVar17);
          }
        }
        uVar23 = uVar18 - uVar16;
        if (uVar18 < uVar16 || uVar23 == 0) {
          lVar22 = 0;
        }
        else {
          uVar25 = (ulong)*(byte *)((long)param_10 + 0x11);
          uVar26 = 0;
          if (uVar25 != 0) {
            uVar26 = uVar23 / uVar25;
          }
          if (uVar23 != uVar26 * uVar25) {
            uVar26 = uVar26 + 1;
          }
          lVar22 = (uVar25 - uVar16) - uVar26 * uVar25;
        }
        *(long *)(param_1 + 0x308) = (lVar22 + lVar38) * 8;
        *(long *)(param_1 + 0x2a8) = lVar21 * 8;
        *(long *)(param_1 + 0x2f8) = lVar33;
        *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(param_1 + 0x98);
        *(undefined8 *)(param_1 + 0x2d0) = param_6;
        *(long *)(param_1 + 0x2e0) = lVar37;
        *(ulong *)(param_1 + 0x2e8) = uVar36;
        *(ulong *)(param_1 + 0x2f0) = uVar18;
        *(undefined8 *)(param_1 + 800) = 0;
        *(ulong *)(param_1 + 0x2c8) = uVar36 << 2;
        *(ulong *)(param_1 + 0x2d8) = lVar37 * uVar17;
        *(long *)(param_1 + 0x310) = lVar14 - lVar33 << (param_8 & 0x3f);
        *(undefined8 *)(param_1 + 0x2c0) = *(undefined8 *)(param_1 + 0x148);
        *(undefined8 *)(param_1 + 0x300) = *(undefined8 *)(param_1 + 0x138);
        *(long *)(param_1 + 0x2b0) = param_5 - *(long *)(param_1 + 0x110);
        *(ulong *)(param_1 + 0x2b8) =
             param_4 * param_3 * *(long *)(param_1 + 0x80) << (param_7 & 0x3f);
        *(undefined8 *)(param_1 + 0x318) = 0;
        memcpy((void *)(param_1 + 0x318),param_12,param_13);
        if (uVar16 < uVar18) {
          *(undefined8 *)(param_1 + 800) = param_10[1];
          puVar24 = &LAB_003f5084;
        }
        else {
          *(undefined8 *)(param_1 + 800) = *param_10;
          puVar24 = &LAB_003f500c;
        }
      }
      *(undefined1 **)(param_1 + 0x208) = puVar24;
      *(long *)(param_1 + 0x210) = param_2;
      *(undefined4 *)(param_1 + 0x200) = 3;
      *(ulong *)(param_1 + 0x218) = uVar17;
    }
    uVar19 = 1;
  }
  uVar13 = 0;
  *(undefined4 *)(param_1 + 0x390) = uVar19;
LAB_003e58ec:
  if (*(long *)(lVar7 + 0x28) != lVar20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar13);
  }
  return;
}

