// rea decompile_all
// name: FUN_0034bde4
// address: 0x34bde4
// body: available
// range: 0x34bde4-0x34c1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0034bde4(undefined8 *param_1,int *param_2,uint param_3,undefined8 *param_4,long param_5,
            uint param_6,int *param_7,long param_8,undefined8 param_9,int *param_10,uint *param_11,
            undefined8 param_12,code *param_13)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  uint *puVar13;
  int *piVar14;
  ulong uVar15;
  uint uVar16;
  
  if ((int)param_6 < 1) {
    bVar4 = false;
    uVar7 = 1;
LAB_0034be6c:
    uVar10 = 0;
LAB_0034beb0:
    lVar6 = uVar7 - uVar10;
    puVar11 = param_4 + uVar10;
    do {
      lVar6 = lVar6 + -1;
      *puVar11 = param_12;
      puVar11 = puVar11 + 1;
    } while (lVar6 != 0);
  }
  else {
    uVar10 = 0;
    bVar4 = true;
    uVar7 = 1;
    do {
      iVar1 = *(int *)(param_5 + uVar10 * 4);
      if ((iVar1 != 0) &&
         (auVar2._8_8_ = 0, auVar2._0_8_ = (long)iVar1, auVar3._8_8_ = 0, auVar3._0_8_ = uVar7,
         SUB168(auVar2 * auVar3,8) != 0)) goto LAB_0034bec4;
      uVar10 = uVar10 + 1;
      bVar4 = uVar10 < param_6;
      uVar7 = uVar7 * (long)iVar1;
    } while (param_6 != uVar10);
    if (uVar7 != 0) {
      if (uVar7 < 4) goto LAB_0034be6c;
      uVar10 = uVar7 & 0xfffffffffffffffc;
      puVar11 = param_4 + 2;
      uVar15 = uVar10;
      do {
        puVar11[-1] = param_12;
        puVar11[-2] = param_12;
        puVar11[1] = param_12;
        *puVar11 = param_12;
        uVar15 = uVar15 - 4;
        puVar11 = puVar11 + 4;
      } while (uVar15 != 0);
      if (uVar7 == uVar10) goto LAB_0034bec4;
      goto LAB_0034beb0;
    }
  }
LAB_0034bec4:
  if (bVar4) {
LAB_0034bec8:
    uVar5 = 0;
  }
  else {
    if (0 < (int)param_3) {
      uVar7 = (ulong)param_3;
      piVar8 = param_2;
      do {
        if (*piVar8 == 0) goto LAB_0034c1d8;
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 1;
      } while (uVar7 != 0);
    }
    if (param_3 != 0) {
      if (param_8 < 1) {
        uVar16 = 0;
      }
      else {
        uVar9 = (param_3 & *param_7 >> 0x1f) + *param_7;
        if ((int)uVar9 < 0) {
          return 0;
        }
        if ((int)param_3 <= (int)uVar9) {
          return 0;
        }
        lVar6 = 0;
        uVar16 = 0;
        do {
          if ((int)uVar16 < 1) {
LAB_0034bf7c:
            param_11[(int)uVar16] = uVar9;
            uVar16 = uVar16 + 1;
          }
          else if (*param_11 != uVar9) {
            lVar12 = (long)(int)uVar16;
            puVar13 = param_11;
            if (lVar12 < 2) {
              lVar12 = 1;
            }
            do {
              puVar13 = puVar13 + 1;
              lVar12 = lVar12 + -1;
              if (lVar12 == 0) goto LAB_0034bf7c;
            } while (*puVar13 != uVar9);
          }
          lVar6 = lVar6 + 1;
        } while (((lVar6 != param_8) &&
                 (uVar9 = (param_3 & param_7[lVar6] >> 0x1f) + param_7[lVar6], -1 < (int)uVar9)) &&
                ((int)uVar9 < (int)param_3));
        if (lVar6 < param_8) goto LAB_0034bec8;
      }
      if (0 < (int)param_3) {
        uVar7 = (ulong)param_3;
        memset(param_10,0,uVar7 << 2);
        if (param_11 == (uint *)0x0) {
          uVar10 = 0;
          lVar6 = 0;
          do {
            do {
              piVar8 = param_2 + uVar10;
              piVar14 = param_10 + uVar10;
              uVar10 = uVar10 + 1;
              lVar6 = (long)*piVar14 + lVar6 * *piVar8;
            } while (uVar10 != uVar7);
            lVar12 = 0;
            piVar8 = param_2;
            piVar14 = param_10;
            uVar10 = uVar7;
            do {
              uVar10 = uVar10 - 1;
              lVar12 = (long)*piVar14 + lVar12 * *piVar8;
              piVar8 = piVar8 + 1;
              piVar14 = piVar14 + 1;
            } while (uVar10 != 0);
            uVar5 = (*param_13)(param_4[lVar12],param_1[lVar6]);
            param_4[lVar12] = uVar5;
            uVar10 = uVar7;
            do {
              if ((long)uVar10 < 1) goto LAB_0034c1d8;
              bVar4 = param_2[uVar10 - 1] == param_10[uVar10 - 1] + 1;
              iVar1 = 0;
              if (!bVar4) {
                iVar1 = param_10[uVar10 - 1] + 1;
              }
              param_10[uVar10 - 1] = iVar1;
              uVar10 = uVar10 - 1;
            } while (bVar4);
            uVar10 = 0;
            lVar6 = 0;
          } while( true );
        }
        uVar10 = 0;
        lVar6 = 0;
        do {
          do {
            piVar8 = param_2 + uVar10;
            piVar14 = param_10 + uVar10;
            uVar10 = uVar10 + 1;
            lVar6 = (long)*piVar14 + lVar6 * *piVar8;
          } while (uVar10 != uVar7);
          if ((int)uVar16 < 1) {
            lVar12 = 0;
            piVar8 = param_2;
            piVar14 = param_10;
            uVar10 = uVar7;
            do {
              uVar10 = uVar10 - 1;
              lVar12 = (long)*piVar14 + lVar12 * *piVar8;
              piVar8 = piVar8 + 1;
              piVar14 = piVar14 + 1;
            } while (uVar10 != 0);
          }
          else {
            uVar10 = 0;
            lVar12 = 0;
            do {
              puVar13 = param_11;
              uVar15 = (ulong)uVar16;
              do {
                if (uVar10 == *puVar13) goto LAB_0034c018;
                uVar15 = uVar15 - 1;
                puVar13 = puVar13 + 1;
              } while (uVar15 != 0);
              lVar12 = (long)param_10[uVar10] + lVar12 * param_2[uVar10];
LAB_0034c018:
              uVar10 = uVar10 + 1;
            } while (uVar10 != uVar7);
          }
          uVar5 = (*param_13)(param_4[lVar12],param_1[lVar6]);
          param_4[lVar12] = uVar5;
          uVar10 = uVar7;
          do {
            if ((long)uVar10 < 1) goto LAB_0034c1d8;
            bVar4 = param_2[uVar10 - 1] == param_10[uVar10 - 1] + 1;
            iVar1 = 0;
            if (!bVar4) {
              iVar1 = param_10[uVar10 - 1] + 1;
            }
            param_10[uVar10 - 1] = iVar1;
            uVar10 = uVar10 - 1;
          } while (bVar4);
          uVar10 = 0;
          lVar6 = 0;
        } while( true );
      }
    }
    uVar5 = (*param_13)(*param_4,*param_1);
    *param_4 = uVar5;
    if (param_3 != 0) {
      do {
        lVar6 = (long)(int)param_3;
        do {
          lVar12 = lVar6 + -1;
          if (lVar6 < 1) goto LAB_0034c1d8;
          bVar4 = param_2[lVar12] == param_10[lVar12] + 1;
          iVar1 = 0;
          if (!bVar4) {
            iVar1 = param_10[lVar12] + 1;
          }
          param_10[lVar12] = iVar1;
          lVar6 = lVar12;
        } while (bVar4);
        uVar5 = (*param_13)(*param_4,*param_1);
        *param_4 = uVar5;
      } while( true );
    }
LAB_0034c1d8:
    uVar5 = 1;
  }
  return uVar5;
}

