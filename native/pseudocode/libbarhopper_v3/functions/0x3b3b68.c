// rea decompile_all
// name: FUN_003b3b68
// address: 0x3b3b68
// body: available
// range: 0x3b3b68-0x3b481b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b3b68(float param_1,float param_2,float param_3,long param_4,undefined8 param_5,
                 long param_6,undefined8 param_7,undefined8 param_8,void *param_9,uint param_10,
                 uint param_11,uint param_12,uint param_13,uint param_14,undefined4 param_15,
                 long param_16,long param_17,long param_18,long param_19,void *param_20,
                 void *param_21,byte param_22,long param_23,undefined8 param_24,long param_25,
                 char *param_26)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  float *pfVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  void *pvVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  long local_b0;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  
  uVar13 = (ulong)param_12;
  uVar16 = (ulong)param_11;
  uVar14 = (ulong)param_10;
  if ((param_22 & 1) == 0) {
    param_25 = 0;
    local_b0 = 0;
    lVar9 = 0;
  }
  else {
    uVar2 = -(ulong)(param_12 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
    local_b0 = param_25;
    if (param_6 != 0) {
      local_b0 = param_25 + uVar2;
    }
    lVar9 = local_b0 + uVar2;
    if (*param_26 != '\0') {
      thunk_FUN_003c5e08(param_5,param_25,uVar13,uVar14);
      if (param_6 != 0) {
        thunk_FUN_003c5e08(param_7,local_b0,uVar13,uVar16);
      }
      thunk_FUN_003c5e08(param_8,lVar9,uVar13,uVar13);
      *param_26 = '\0';
    }
  }
  if (param_14 == param_12) {
    if ((int)param_13 < 1) {
      uVar13 = thunk_FUN_003cb080(param_4,param_13 * param_10);
      if ((uVar13 & 1) == 0) goto LAB_003b3fd0;
    }
    else {
      if (param_12 == 0) {
        uVar13 = thunk_FUN_003cb080(param_4,param_13 * param_10);
      }
      else {
        uVar2 = -(ulong)(param_12 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_12 << 2;
        uVar13 = (ulong)param_13;
        pvVar12 = param_21;
        do {
          memmove(pvVar12,param_9,uVar2);
          uVar13 = uVar13 - 1;
          pvVar12 = (void *)((long)pvVar12 + uVar2);
        } while (uVar13 != 0);
        uVar13 = thunk_FUN_003cb080(param_4,param_13 * param_10);
      }
      if ((uVar13 & 1) == 0) {
        if ((param_22 & 1) == 0) {
          iVar8 = 0;
          uVar13 = (ulong)param_13;
          lVar4 = param_19;
          do {
            thunk_FUN_003cb214(param_4 + (long)iVar8 * 4,uVar14,param_16 + iVar8,auStack_64,
                               auStack_68,lVar4);
            uVar13 = uVar13 - 1;
            lVar4 = lVar4 + 4;
            iVar8 = iVar8 + param_10;
          } while (uVar13 != 0);
        }
        else {
          uVar13 = (ulong)param_13;
          lVar11 = param_19;
          lVar4 = param_23;
          lVar10 = param_16;
          do {
            thunk_FUN_003cb424(param_4,uVar14,lVar10,lVar11,lVar4);
            uVar13 = uVar13 - 1;
            lVar4 = lVar4 + 4;
            lVar11 = lVar11 + 4;
            lVar10 = lVar10 + (int)param_10;
            param_4 = param_4 + (-(ulong)(param_10 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2);
          } while (uVar13 != 0);
        }
        if (0 < (int)param_13) {
          uVar13 = (ulong)param_13;
          if (param_13 < 8) {
            uVar5 = 0;
          }
          else {
            uVar5 = uVar13 & 0xfffffff8;
            puVar6 = (undefined8 *)(param_19 + 0x10);
            uVar2 = uVar5;
            do {
              uVar2 = uVar2 - 8;
              puVar6[-1] = CONCAT44((float)((ulong)puVar6[-1] >> 0x20) * param_1,
                                    (float)puVar6[-1] * param_1);
              puVar6[-2] = CONCAT44((float)((ulong)puVar6[-2] >> 0x20) * param_1,
                                    (float)puVar6[-2] * param_1);
              puVar6[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) * param_1,
                                   (float)puVar6[1] * param_1);
              *puVar6 = CONCAT44((float)((ulong)*puVar6 >> 0x20) * param_1,(float)*puVar6 * param_1)
              ;
              puVar6 = puVar6 + 4;
            } while (uVar2 != 0);
            if (uVar5 == uVar13) goto LAB_003b3fd0;
          }
          lVar4 = uVar13 - uVar5;
          pfVar7 = (float *)(param_19 + uVar5 * 4);
          do {
            lVar4 = lVar4 + -1;
            *pfVar7 = *pfVar7 * param_1;
            pfVar7 = pfVar7 + 1;
          } while (lVar4 != 0);
        }
LAB_003b3fd0:
        FUN_003c3d9c(param_5,param_12,uVar14,param_16,param_19,param_13,param_21,0,param_23,param_24
                     ,param_25,param_26,0);
      }
    }
    if ((param_6 != 0) &&
       (uVar13 = thunk_FUN_003cb080(param_6,param_13 * param_11), (uVar13 & 1) == 0)) {
      if (0 < (int)param_13) {
        if ((param_22 & 1) == 0) {
          iVar8 = 0;
          uVar13 = (ulong)param_13;
          lVar4 = param_19;
          do {
            thunk_FUN_003cb214(param_6 + (long)iVar8 * 4,uVar16,param_17 + iVar8,auStack_64,
                               auStack_68,lVar4);
            uVar13 = uVar13 - 1;
            lVar4 = lVar4 + 4;
            iVar8 = iVar8 + param_11;
          } while (uVar13 != 0);
        }
        else {
          uVar13 = (ulong)param_13;
          lVar10 = param_17;
          lVar11 = param_19;
          lVar4 = param_23;
          do {
            thunk_FUN_003cb424(param_6,uVar16,lVar10,lVar11,lVar4);
            uVar13 = uVar13 - 1;
            lVar4 = lVar4 + 4;
            lVar11 = lVar11 + 4;
            lVar10 = lVar10 + (int)param_11;
            param_6 = param_6 + (-(ulong)(param_11 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2);
          } while (uVar13 != 0);
        }
        if (0 < (int)param_13) {
          uVar13 = (ulong)param_13;
          if (param_13 < 8) {
            uVar2 = 0;
          }
          else {
            uVar2 = uVar13 & 0xfffffff8;
            puVar6 = (undefined8 *)(param_19 + 0x10);
            uVar14 = uVar2;
            do {
              uVar14 = uVar14 - 8;
              puVar6[-1] = CONCAT44((float)((ulong)puVar6[-1] >> 0x20) * param_2,
                                    (float)puVar6[-1] * param_2);
              puVar6[-2] = CONCAT44((float)((ulong)puVar6[-2] >> 0x20) * param_2,
                                    (float)puVar6[-2] * param_2);
              puVar6[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) * param_2,
                                   (float)puVar6[1] * param_2);
              *puVar6 = CONCAT44((float)((ulong)*puVar6 >> 0x20) * param_2,(float)*puVar6 * param_2)
              ;
              puVar6 = puVar6 + 4;
            } while (uVar14 != 0);
            if (uVar2 == uVar13) goto LAB_003b4614;
          }
          lVar4 = uVar13 - uVar2;
          pfVar7 = (float *)(param_19 + uVar2 * 4);
          do {
            lVar4 = lVar4 + -1;
            *pfVar7 = *pfVar7 * param_2;
            pfVar7 = pfVar7 + 1;
          } while (lVar4 != 0);
        }
      }
LAB_003b4614:
      FUN_003c3d9c(param_7,param_12,uVar16,param_17,param_19,param_13,param_21,0,param_23,param_24,
                   local_b0,param_26,0);
    }
    uVar1 = param_13 * param_12;
    uVar14 = (ulong)uVar1;
    uVar13 = thunk_FUN_003cb080(param_20,uVar14);
    if ((uVar13 & 1) != 0) goto LAB_003b47d4;
    uVar13 = (ulong)param_13;
    if (0 < (int)param_13) {
      if ((param_22 & 1) == 0) {
        iVar8 = 0;
        lVar4 = param_19;
        do {
          thunk_FUN_003cb214((void *)((long)param_20 + (long)iVar8 * 4),param_12,param_18 + iVar8,
                             auStack_64,auStack_68,lVar4);
          uVar13 = uVar13 - 1;
          lVar4 = lVar4 + 4;
          iVar8 = iVar8 + param_12;
        } while (uVar13 != 0);
      }
      else {
        pvVar12 = param_20;
        lVar11 = param_19;
        lVar10 = param_18;
        lVar4 = param_23;
        do {
          thunk_FUN_003cb424(pvVar12,param_12,lVar10,lVar11,lVar4);
          uVar13 = uVar13 - 1;
          lVar4 = lVar4 + 4;
          lVar11 = lVar11 + 4;
          lVar10 = lVar10 + (int)param_12;
          pvVar12 = (void *)((long)pvVar12 +
                            (-(ulong)(param_12 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_12 << 2)
                            );
        } while (uVar13 != 0);
      }
      if (0 < (int)param_13) {
        uVar13 = (ulong)param_13;
        if (param_13 < 8) {
          uVar2 = 0;
        }
        else {
          uVar2 = uVar13 & 0xfffffff8;
          puVar6 = (undefined8 *)(param_19 + 0x10);
          uVar16 = uVar2;
          do {
            uVar16 = uVar16 - 8;
            puVar6[-1] = CONCAT44((float)((ulong)puVar6[-1] >> 0x20) * param_3,
                                  (float)puVar6[-1] * param_3);
            puVar6[-2] = CONCAT44((float)((ulong)puVar6[-2] >> 0x20) * param_3,
                                  (float)puVar6[-2] * param_3);
            puVar6[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) * param_3,
                                 (float)puVar6[1] * param_3);
            *puVar6 = CONCAT44((float)((ulong)*puVar6 >> 0x20) * param_3,(float)*puVar6 * param_3);
            puVar6 = puVar6 + 4;
          } while (uVar16 != 0);
          if (uVar2 == uVar13) goto LAB_003b47a0;
        }
        lVar4 = uVar13 - uVar2;
        pfVar7 = (float *)(param_19 + uVar2 * 4);
        do {
          lVar4 = lVar4 + -1;
          *pfVar7 = *pfVar7 * param_3;
          pfVar7 = pfVar7 + 1;
        } while (lVar4 != 0);
      }
    }
LAB_003b47a0:
    FUN_003c3d9c(param_8,param_12,param_12,param_18,param_19,param_13,param_21,0,param_23,param_24,
                 lVar9,param_26,0);
LAB_003b47d4:
    FUN_002f98a8(param_21,uVar14,param_15,param_21);
    if (uVar1 == 0) {
      return;
    }
    memmove(param_20,param_21,-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2);
    return;
  }
  if ((int)param_13 < 1) {
    thunk_FUN_003cb080(param_4,param_13 * param_10);
  }
  else if (param_12 == 0) {
    uVar2 = thunk_FUN_003cb080(param_4,param_13 * param_10);
    if ((uVar2 & 1) == 0) goto LAB_003b3e48;
  }
  else {
    uVar2 = (ulong)param_13;
    pvVar12 = param_21;
    do {
      memmove(pvVar12,param_9,-(ulong)(param_12 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_12 << 2
             );
      uVar2 = uVar2 - 1;
      pvVar12 = (void *)((long)pvVar12 +
                        (-(ulong)(param_14 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_14 << 2));
    } while (uVar2 != 0);
    uVar2 = thunk_FUN_003cb080(param_4,param_13 * param_10);
    if (((uVar2 & 1) == 0) && (0 < (int)param_13)) {
LAB_003b3e48:
      if ((param_22 & 1) == 0) {
        iVar8 = 0;
        uVar2 = (ulong)param_13;
        lVar4 = param_19;
        do {
          thunk_FUN_003cb214(param_4 + (long)iVar8 * 4,uVar14,param_16 + iVar8,auStack_64,auStack_68
                             ,lVar4);
          uVar2 = uVar2 - 1;
          lVar4 = lVar4 + 4;
          iVar8 = iVar8 + param_10;
        } while (uVar2 != 0);
      }
      else {
        uVar2 = (ulong)param_13;
        lVar11 = param_19;
        lVar4 = param_23;
        lVar10 = param_16;
        do {
          thunk_FUN_003cb424(param_4,uVar14,lVar10,lVar11,lVar4);
          uVar2 = uVar2 - 1;
          lVar4 = lVar4 + 4;
          lVar11 = lVar11 + 4;
          lVar10 = lVar10 + (int)param_10;
          param_4 = param_4 + (-(ulong)(param_10 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2);
        } while (uVar2 != 0);
      }
      if (0 < (int)param_13) {
        uVar2 = (ulong)param_13;
        if (param_13 < 8) {
          uVar3 = 0;
LAB_003b40bc:
          lVar4 = uVar2 - uVar3;
          pfVar7 = (float *)(param_19 + uVar3 * 4);
          do {
            lVar4 = lVar4 + -1;
            *pfVar7 = *pfVar7 * param_1;
            pfVar7 = pfVar7 + 1;
          } while (lVar4 != 0);
        }
        else {
          uVar3 = uVar2 & 0xfffffff8;
          puVar6 = (undefined8 *)(param_19 + 0x10);
          uVar5 = uVar3;
          do {
            uVar5 = uVar5 - 8;
            puVar6[-1] = CONCAT44((float)((ulong)puVar6[-1] >> 0x20) * param_1,
                                  (float)puVar6[-1] * param_1);
            puVar6[-2] = CONCAT44((float)((ulong)puVar6[-2] >> 0x20) * param_1,
                                  (float)puVar6[-2] * param_1);
            puVar6[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) * param_1,
                                 (float)puVar6[1] * param_1);
            *puVar6 = CONCAT44((float)((ulong)*puVar6 >> 0x20) * param_1,(float)*puVar6 * param_1);
            puVar6 = puVar6 + 4;
          } while (uVar5 != 0);
          if (uVar3 != uVar2) goto LAB_003b40bc;
        }
        if (0 < (int)param_13) {
          iVar8 = 0;
          iVar15 = 0;
          lVar4 = param_23;
          lVar11 = param_19;
          do {
            FUN_003c3d9c(param_5,uVar13,uVar14,param_16 + iVar8,lVar11,1,
                         (void *)((long)param_21 + (long)iVar15 * 4),0,lVar4,param_24,param_25,
                         param_26,0);
            iVar8 = iVar8 + param_10;
            lVar4 = lVar4 + 4;
            uVar2 = uVar2 - 1;
            iVar15 = iVar15 + param_14;
            lVar11 = lVar11 + 4;
          } while (uVar2 != 0);
        }
      }
    }
  }
  if (((param_6 != 0) &&
      (uVar14 = thunk_FUN_003cb080(param_6,param_13 * param_11), (uVar14 & 1) == 0)) &&
     (0 < (int)param_13)) {
    if ((param_22 & 1) == 0) {
      iVar8 = 0;
      uVar14 = (ulong)param_13;
      lVar4 = param_19;
      do {
        thunk_FUN_003cb214(param_6 + (long)iVar8 * 4,uVar16,param_17 + iVar8,auStack_64,auStack_68,
                           lVar4);
        uVar14 = uVar14 - 1;
        lVar4 = lVar4 + 4;
        iVar8 = iVar8 + param_11;
      } while (uVar14 != 0);
    }
    else {
      uVar14 = (ulong)param_13;
      lVar10 = param_17;
      lVar11 = param_19;
      lVar4 = param_23;
      do {
        thunk_FUN_003cb424(param_6,uVar16,lVar10,lVar11,lVar4);
        uVar14 = uVar14 - 1;
        lVar4 = lVar4 + 4;
        lVar11 = lVar11 + 4;
        lVar10 = lVar10 + (int)param_11;
        param_6 = param_6 + (-(ulong)(param_11 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2);
      } while (uVar14 != 0);
    }
    if (0 < (int)param_13) {
      uVar14 = (ulong)param_13;
      if (param_13 < 8) {
        uVar5 = 0;
LAB_003b4300:
        lVar4 = uVar14 - uVar5;
        pfVar7 = (float *)(param_19 + uVar5 * 4);
        do {
          lVar4 = lVar4 + -1;
          *pfVar7 = *pfVar7 * param_2;
          pfVar7 = pfVar7 + 1;
        } while (lVar4 != 0);
      }
      else {
        uVar5 = uVar14 & 0xfffffff8;
        puVar6 = (undefined8 *)(param_19 + 0x10);
        uVar2 = uVar5;
        do {
          uVar2 = uVar2 - 8;
          puVar6[-1] = CONCAT44((float)((ulong)puVar6[-1] >> 0x20) * param_2,
                                (float)puVar6[-1] * param_2);
          puVar6[-2] = CONCAT44((float)((ulong)puVar6[-2] >> 0x20) * param_2,
                                (float)puVar6[-2] * param_2);
          puVar6[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) * param_2,
                               (float)puVar6[1] * param_2);
          *puVar6 = CONCAT44((float)((ulong)*puVar6 >> 0x20) * param_2,(float)*puVar6 * param_2);
          puVar6 = puVar6 + 4;
        } while (uVar2 != 0);
        if (uVar5 != uVar14) goto LAB_003b4300;
      }
      if (0 < (int)param_13) {
        iVar8 = 0;
        iVar15 = 0;
        lVar11 = param_19;
        lVar4 = param_23;
        do {
          FUN_003c3d9c(param_7,uVar13,uVar16,param_17 + iVar8,lVar11,1,
                       (void *)((long)param_21 + (long)iVar15 * 4),0,lVar4,param_24,local_b0,
                       param_26,0);
          iVar8 = iVar8 + param_11;
          lVar4 = lVar4 + 4;
          uVar14 = uVar14 - 1;
          iVar15 = iVar15 + param_14;
          lVar11 = lVar11 + 4;
        } while (uVar14 != 0);
      }
    }
  }
  uVar14 = thunk_FUN_003cb080(param_20,param_13 * param_12);
  if ((uVar14 & 1) != 0) goto LAB_003b43a4;
  if ((int)param_13 < 1) {
    return;
  }
  if ((param_22 & 1) == 0) {
    iVar8 = 0;
    uVar14 = (ulong)param_13;
    lVar4 = param_19;
    do {
      thunk_FUN_003cb214((void *)((long)param_20 + (long)iVar8 * 4),uVar13,param_18 + iVar8,
                         auStack_64,auStack_68,lVar4);
      uVar14 = uVar14 - 1;
      lVar4 = lVar4 + 4;
      iVar8 = iVar8 + param_12;
    } while (uVar14 != 0);
  }
  else {
    uVar14 = (ulong)param_13;
    pvVar12 = param_20;
    lVar10 = param_18;
    lVar11 = param_19;
    lVar4 = param_23;
    do {
      thunk_FUN_003cb424(pvVar12,uVar13,lVar10,lVar11,lVar4);
      uVar14 = uVar14 - 1;
      lVar4 = lVar4 + 4;
      lVar11 = lVar11 + 4;
      lVar10 = lVar10 + (int)param_12;
      pvVar12 = (void *)((long)pvVar12 +
                        (-(ulong)(param_12 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2));
    } while (uVar14 != 0);
  }
  if ((int)param_13 < 1) {
    return;
  }
  uVar14 = (ulong)param_13;
  if (param_13 < 8) {
    uVar2 = 0;
LAB_003b4530:
    lVar4 = uVar14 - uVar2;
    pfVar7 = (float *)(param_19 + uVar2 * 4);
    do {
      lVar4 = lVar4 + -1;
      *pfVar7 = *pfVar7 * param_3;
      pfVar7 = pfVar7 + 1;
    } while (lVar4 != 0);
  }
  else {
    uVar2 = uVar14 & 0xfffffff8;
    puVar6 = (undefined8 *)(param_19 + 0x10);
    uVar16 = uVar2;
    do {
      uVar16 = uVar16 - 8;
      puVar6[-1] = CONCAT44((float)((ulong)puVar6[-1] >> 0x20) * param_3,(float)puVar6[-1] * param_3
                           );
      puVar6[-2] = CONCAT44((float)((ulong)puVar6[-2] >> 0x20) * param_3,(float)puVar6[-2] * param_3
                           );
      puVar6[1] = CONCAT44((float)((ulong)puVar6[1] >> 0x20) * param_3,(float)puVar6[1] * param_3);
      *puVar6 = CONCAT44((float)((ulong)*puVar6 >> 0x20) * param_3,(float)*puVar6 * param_3);
      puVar6 = puVar6 + 4;
    } while (uVar16 != 0);
    if (uVar2 != uVar14) goto LAB_003b4530;
  }
  if ((int)param_13 < 1) {
    return;
  }
  iVar8 = 0;
  iVar15 = 0;
  do {
    FUN_003c3d9c(param_8,uVar13,uVar13,param_18 + iVar8,param_19,1,
                 (void *)((long)param_21 + (long)iVar15 * 4),0,param_23,param_24,lVar9,param_26,0);
    iVar8 = iVar8 + param_12;
    param_23 = param_23 + 4;
    iVar15 = iVar15 + param_14;
    uVar14 = uVar14 - 1;
    param_19 = param_19 + 4;
  } while (uVar14 != 0);
LAB_003b43a4:
  if (0 < (int)param_13) {
    uVar14 = (ulong)param_13;
    if (param_12 == 0) {
      do {
        FUN_002f98a8(param_21,0,param_15,param_21);
        uVar14 = uVar14 - 1;
        param_21 = (void *)((long)param_21 + (long)(int)param_14 * 4);
      } while (uVar14 != 0);
    }
    else {
      uVar16 = -(ulong)(param_12 >> 0x1f) & 0xfffffffc00000000 | uVar13 << 2;
      do {
        FUN_002f98a8(param_21,uVar13,param_15,param_21);
        memmove(param_20,param_21,uVar16);
        param_20 = (void *)((long)param_20 + uVar16);
        uVar14 = uVar14 - 1;
        param_21 = (void *)((long)param_21 + (long)(int)param_14 * 4);
      } while (uVar14 != 0);
    }
  }
  return;
}

