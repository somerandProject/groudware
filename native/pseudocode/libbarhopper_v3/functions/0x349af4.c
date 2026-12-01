// rea decompile_all
// name: FUN_00349af4
// address: 0x349af4
// body: available
// range: 0x349af4-0x349f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00349af4(undefined4 param_1,undefined4 *param_2,int *param_3,uint param_4,undefined4 *param_5,
            long param_6,uint param_7,int *param_8,long param_9,undefined8 param_10,int *param_11,
            uint *param_12,code *param_13)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  uint *puVar14;
  int *piVar15;
  ulong uVar16;
  uint uVar17;
  undefined4 uVar18;
  
  if ((int)param_7 < 1) {
    bVar4 = false;
    uVar8 = 1;
LAB_00349b78:
    uVar11 = 0;
LAB_00349bb8:
    lVar7 = uVar8 - uVar11;
    puVar6 = param_5 + uVar11;
    do {
      lVar7 = lVar7 + -1;
      *puVar6 = param_1;
      puVar6 = puVar6 + 1;
    } while (lVar7 != 0);
  }
  else {
    uVar11 = 0;
    bVar4 = true;
    uVar8 = 1;
    do {
      iVar1 = *(int *)(param_6 + uVar11 * 4);
      if ((iVar1 != 0) &&
         (auVar2._8_8_ = 0, auVar2._0_8_ = (long)iVar1, auVar3._8_8_ = 0, auVar3._0_8_ = uVar8,
         SUB168(auVar2 * auVar3,8) != 0)) goto LAB_00349bcc;
      uVar11 = uVar11 + 1;
      bVar4 = uVar11 < param_7;
      uVar8 = uVar8 * (long)iVar1;
    } while (param_7 != uVar11);
    if (uVar8 != 0) {
      if (uVar8 < 8) goto LAB_00349b78;
      uVar11 = uVar8 & 0xfffffffffffffff8;
      puVar12 = (undefined8 *)(param_5 + 4);
      uVar16 = uVar11;
      do {
        puVar12[-1] = CONCAT44(param_1,param_1);
        puVar12[-2] = CONCAT44(param_1,param_1);
        puVar12[1] = CONCAT44(param_1,param_1);
        *puVar12 = CONCAT44(param_1,param_1);
        uVar16 = uVar16 - 8;
        puVar12 = puVar12 + 4;
      } while (uVar16 != 0);
      if (uVar8 == uVar11) goto LAB_00349bcc;
      goto LAB_00349bb8;
    }
  }
LAB_00349bcc:
  if (bVar4) {
LAB_00349bd0:
    uVar5 = 0;
  }
  else {
    if (0 < (int)param_4) {
      uVar8 = (ulong)param_4;
      piVar9 = param_3;
      do {
        if (*piVar9 == 0) goto LAB_00349ee0;
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 1;
      } while (uVar8 != 0);
    }
    puVar6 = param_2;
    if (param_4 != 0) {
      if (param_9 < 1) {
        uVar17 = 0;
      }
      else {
        puVar6 = (undefined4 *)0x0;
        uVar10 = (param_4 & *param_8 >> 0x1f) + *param_8;
        if ((int)uVar10 < 0) {
          return 0;
        }
        if ((int)param_4 <= (int)uVar10) {
          return 0;
        }
        lVar7 = 0;
        uVar17 = 0;
        do {
          if ((int)uVar17 < 1) {
LAB_00349c84:
            param_12[(int)uVar17] = uVar10;
            uVar17 = uVar17 + 1;
          }
          else if (*param_12 != uVar10) {
            lVar13 = (long)(int)uVar17;
            puVar14 = param_12;
            if (lVar13 < 2) {
              lVar13 = 1;
            }
            do {
              puVar14 = puVar14 + 1;
              lVar13 = lVar13 + -1;
              if (lVar13 == 0) goto LAB_00349c84;
            } while (*puVar14 != uVar10);
          }
          lVar7 = lVar7 + 1;
        } while (((lVar7 != param_9) &&
                 (uVar10 = (param_4 & param_8[lVar7] >> 0x1f) + param_8[lVar7], -1 < (int)uVar10))
                && ((int)uVar10 < (int)param_4));
        if (lVar7 < param_9) goto LAB_00349bd0;
      }
      if (0 < (int)param_4) {
        uVar8 = (ulong)param_4;
        memset(param_11,0,uVar8 << 2);
        if (param_12 == (uint *)0x0) {
          uVar11 = 0;
          lVar7 = 0;
          do {
            do {
              piVar9 = param_3 + uVar11;
              piVar15 = param_11 + uVar11;
              uVar11 = uVar11 + 1;
              lVar7 = (long)*piVar15 + lVar7 * *piVar9;
            } while (uVar11 != uVar8);
            lVar13 = 0;
            piVar9 = param_3;
            piVar15 = param_11;
            uVar11 = uVar8;
            do {
              uVar11 = uVar11 - 1;
              lVar13 = (long)*piVar15 + lVar13 * *piVar9;
              piVar9 = piVar9 + 1;
              piVar15 = piVar15 + 1;
            } while (uVar11 != 0);
            uVar18 = (*param_13)(param_5[lVar13],param_2[lVar7]);
            param_5[lVar13] = uVar18;
            uVar11 = uVar8;
            do {
              if ((long)uVar11 < 1) goto LAB_00349ee0;
              bVar4 = param_3[uVar11 - 1] == param_11[uVar11 - 1] + 1;
              iVar1 = 0;
              if (!bVar4) {
                iVar1 = param_11[uVar11 - 1] + 1;
              }
              param_11[uVar11 - 1] = iVar1;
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
            piVar9 = param_3 + uVar11;
            piVar15 = param_11 + uVar11;
            uVar11 = uVar11 + 1;
            lVar7 = (long)*piVar15 + lVar7 * *piVar9;
          } while (uVar11 != uVar8);
          if ((int)uVar17 < 1) {
            lVar13 = 0;
            piVar9 = param_3;
            piVar15 = param_11;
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
              puVar14 = param_12;
              uVar16 = (ulong)uVar17;
              do {
                if (uVar11 == *puVar14) goto LAB_00349d20;
                uVar16 = uVar16 - 1;
                puVar14 = puVar14 + 1;
              } while (uVar16 != 0);
              lVar13 = (long)param_11[uVar11] + lVar13 * param_3[uVar11];
LAB_00349d20:
              uVar11 = uVar11 + 1;
            } while (uVar11 != uVar8);
          }
          uVar18 = (*param_13)(param_5[lVar13],param_2[lVar7]);
          param_5[lVar13] = uVar18;
          uVar11 = uVar8;
          do {
            if ((long)uVar11 < 1) goto LAB_00349ee0;
            bVar4 = param_3[uVar11 - 1] == param_11[uVar11 - 1] + 1;
            iVar1 = 0;
            if (!bVar4) {
              iVar1 = param_11[uVar11 - 1] + 1;
            }
            param_11[uVar11 - 1] = iVar1;
            uVar11 = uVar11 - 1;
          } while (bVar4);
          uVar11 = 0;
          lVar7 = 0;
        } while( true );
      }
    }
    uVar18 = (*param_13)(*param_5,*param_2,puVar6);
    *param_5 = uVar18;
    if (param_4 != 0) {
      do {
        lVar7 = (long)(int)param_4;
        do {
          lVar13 = lVar7 + -1;
          if (lVar7 < 1) goto LAB_00349ee0;
          bVar4 = param_3[lVar13] == param_11[lVar13] + 1;
          iVar1 = 0;
          if (!bVar4) {
            iVar1 = param_11[lVar13] + 1;
          }
          param_11[lVar13] = iVar1;
          lVar7 = lVar13;
        } while (bVar4);
        uVar18 = (*param_13)(*param_5,*param_2);
        *param_5 = uVar18;
      } while( true );
    }
LAB_00349ee0:
    uVar5 = 1;
  }
  return uVar5;
}

