// rea decompile_all
// name: FUN_0034e120
// address: 0x34e120
// body: available
// range: 0x34e120-0x34e537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0034e120(undefined2 *param_1,int *param_2,uint param_3,undefined2 *param_4,long param_5,
            uint param_6,int *param_7,long param_8,undefined8 param_9,int *param_10,uint *param_11,
            undefined2 param_12,code *param_13)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  uint uVar10;
  ulong uVar11;
  undefined2 *puVar12;
  long lVar13;
  uint *puVar14;
  int *piVar15;
  undefined8 *puVar16;
  ulong uVar17;
  uint uVar18;
  
  if ((int)param_6 < 1) {
    bVar4 = false;
    uVar8 = 1;
LAB_0034e1a8:
    uVar11 = 0;
LAB_0034e1ec:
    lVar7 = uVar8 - uVar11;
    puVar12 = param_4 + uVar11;
    do {
      lVar7 = lVar7 + -1;
      *puVar12 = param_12;
      puVar12 = puVar12 + 1;
    } while (lVar7 != 0);
  }
  else {
    uVar11 = 0;
    bVar4 = true;
    uVar8 = 1;
    do {
      iVar1 = *(int *)(param_5 + uVar11 * 4);
      if ((iVar1 != 0) &&
         (auVar2._8_8_ = 0, auVar2._0_8_ = (long)iVar1, auVar3._8_8_ = 0, auVar3._0_8_ = uVar8,
         SUB168(auVar2 * auVar3,8) != 0)) goto LAB_0034e200;
      uVar11 = uVar11 + 1;
      bVar4 = uVar11 < param_6;
      uVar8 = uVar8 * (long)iVar1;
    } while (param_6 != uVar11);
    if (uVar8 != 0) {
      if (uVar8 < 0x10) goto LAB_0034e1a8;
      uVar11 = uVar8 & 0xfffffffffffffff0;
      puVar16 = (undefined8 *)(param_4 + 8);
      uVar17 = uVar11;
      do {
        puVar16[-1] = CONCAT26(param_12,CONCAT24(param_12,CONCAT22(param_12,param_12)));
        puVar16[-2] = CONCAT26(param_12,CONCAT24(param_12,CONCAT22(param_12,param_12)));
        puVar16[1] = CONCAT26(param_12,CONCAT24(param_12,CONCAT22(param_12,param_12)));
        *puVar16 = CONCAT26(param_12,CONCAT24(param_12,CONCAT22(param_12,param_12)));
        uVar17 = uVar17 - 0x10;
        puVar16 = puVar16 + 4;
      } while (uVar17 != 0);
      if (uVar8 == uVar11) goto LAB_0034e200;
      goto LAB_0034e1ec;
    }
  }
LAB_0034e200:
  if (bVar4) {
LAB_0034e204:
    uVar6 = 0;
  }
  else {
    if (0 < (int)param_3) {
      uVar8 = (ulong)param_3;
      piVar9 = param_2;
      do {
        if (*piVar9 == 0) goto LAB_0034e514;
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 1;
      } while (uVar8 != 0);
    }
    if (param_3 != 0) {
      if (param_8 < 1) {
        uVar18 = 0;
      }
      else {
        uVar10 = (param_3 & *param_7 >> 0x1f) + *param_7;
        if ((int)uVar10 < 0) {
          return 0;
        }
        if ((int)param_3 <= (int)uVar10) {
          return 0;
        }
        lVar7 = 0;
        uVar18 = 0;
        do {
          if ((int)uVar18 < 1) {
LAB_0034e2b8:
            param_11[(int)uVar18] = uVar10;
            uVar18 = uVar18 + 1;
          }
          else if (*param_11 != uVar10) {
            lVar13 = (long)(int)uVar18;
            puVar14 = param_11;
            if (lVar13 < 2) {
              lVar13 = 1;
            }
            do {
              puVar14 = puVar14 + 1;
              lVar13 = lVar13 + -1;
              if (lVar13 == 0) goto LAB_0034e2b8;
            } while (*puVar14 != uVar10);
          }
          lVar7 = lVar7 + 1;
        } while (((lVar7 != param_8) &&
                 (uVar10 = (param_3 & param_7[lVar7] >> 0x1f) + param_7[lVar7], -1 < (int)uVar10))
                && ((int)uVar10 < (int)param_3));
        if (lVar7 < param_8) goto LAB_0034e204;
      }
      if (0 < (int)param_3) {
        uVar8 = (ulong)param_3;
        memset(param_10,0,uVar8 << 2);
        if (param_11 == (uint *)0x0) {
          uVar11 = 0;
          lVar7 = 0;
          do {
            do {
              piVar9 = param_2 + uVar11;
              piVar15 = param_10 + uVar11;
              uVar11 = uVar11 + 1;
              lVar7 = (long)*piVar15 + lVar7 * *piVar9;
            } while (uVar11 != uVar8);
            lVar13 = 0;
            piVar9 = param_2;
            piVar15 = param_10;
            uVar11 = uVar8;
            do {
              uVar11 = uVar11 - 1;
              lVar13 = (long)*piVar15 + lVar13 * *piVar9;
              piVar9 = piVar9 + 1;
              piVar15 = piVar15 + 1;
            } while (uVar11 != 0);
            uVar5 = (*param_13)(param_4[lVar13],param_1[lVar7]);
            param_4[lVar13] = uVar5;
            uVar11 = uVar8;
            do {
              if ((long)uVar11 < 1) goto LAB_0034e514;
              bVar4 = param_2[uVar11 - 1] == param_10[uVar11 - 1] + 1;
              iVar1 = 0;
              if (!bVar4) {
                iVar1 = param_10[uVar11 - 1] + 1;
              }
              param_10[uVar11 - 1] = iVar1;
              uVar11 = uVar11 - 1;
            } while (bVar4);
            uVar11 = 0;
            lVar7 = 0;
          } while( true );
        }
        uVar11 = 0;
        lVar7 = 0;
        do {
          do {
            piVar9 = param_2 + uVar11;
            piVar15 = param_10 + uVar11;
            uVar11 = uVar11 + 1;
            lVar7 = (long)*piVar15 + lVar7 * *piVar9;
          } while (uVar11 != uVar8);
          if ((int)uVar18 < 1) {
            lVar13 = 0;
            piVar9 = param_2;
            piVar15 = param_10;
            uVar11 = uVar8;
            do {
              uVar11 = uVar11 - 1;
              lVar13 = (long)*piVar15 + lVar13 * *piVar9;
              piVar9 = piVar9 + 1;
              piVar15 = piVar15 + 1;
            } while (uVar11 != 0);
          }
          else {
            uVar11 = 0;
            lVar13 = 0;
            do {
              puVar14 = param_11;
              uVar17 = (ulong)uVar18;
              do {
                if (uVar11 == *puVar14) goto LAB_0034e354;
                uVar17 = uVar17 - 1;
                puVar14 = puVar14 + 1;
              } while (uVar17 != 0);
              lVar13 = (long)param_10[uVar11] + lVar13 * param_2[uVar11];
LAB_0034e354:
              uVar11 = uVar11 + 1;
            } while (uVar11 != uVar8);
          }
          uVar5 = (*param_13)(param_4[lVar13],param_1[lVar7]);
          param_4[lVar13] = uVar5;
          uVar11 = uVar8;
          do {
            if ((long)uVar11 < 1) goto LAB_0034e514;
            bVar4 = param_2[uVar11 - 1] == param_10[uVar11 - 1] + 1;
            iVar1 = 0;
            if (!bVar4) {
              iVar1 = param_10[uVar11 - 1] + 1;
            }
            param_10[uVar11 - 1] = iVar1;
            uVar11 = uVar11 - 1;
          } while (bVar4);
          uVar11 = 0;
          lVar7 = 0;
        } while( true );
      }
    }
    uVar5 = (*param_13)(*param_4,*param_1);
    *param_4 = uVar5;
    if (param_3 != 0) {
      do {
        lVar7 = (long)(int)param_3;
        do {
          lVar13 = lVar7 + -1;
          if (lVar7 < 1) goto LAB_0034e514;
          bVar4 = param_2[lVar13] == param_10[lVar13] + 1;
          iVar1 = 0;
          if (!bVar4) {
            iVar1 = param_10[lVar13] + 1;
          }
          param_10[lVar13] = iVar1;
          lVar7 = lVar13;
        } while (bVar4);
        uVar5 = (*param_13)(*param_4,*param_1);
        *param_4 = uVar5;
      } while( true );
    }
LAB_0034e514:
    uVar6 = 1;
  }
  return uVar6;
}

