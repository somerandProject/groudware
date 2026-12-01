// rea decompile_all
// name: FUN_002d8484
// address: 0x2d8484
// body: available
// range: 0x2d8484-0x2d876f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d8484(undefined8 *param_1,int param_2,int param_3,long param_4,long param_5,long param_6
                 ,long *param_7,int *param_8,undefined8 *param_9)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  lVar2 = param_7[2];
  if (((0x40 < lVar2) || (0x96 < *(int *)((long)param_7 + 0x44))) && (param_2 <= param_3 - *param_8)
     ) {
    do {
      lVar13 = param_5;
      lVar14 = param_4;
      puVar15 = param_1;
      lVar17 = param_6;
      if (lVar2 < 0x40) {
        lVar16 = 0;
        iVar8 = param_8[3];
        if (0 < iVar8) goto LAB_002d8718;
LAB_002d85c8:
        lVar3 = param_7[1];
      }
      else {
        iVar8 = param_8[2];
        lVar16 = 0;
        do {
          iVar4 = param_8[2];
          iVar5 = param_8[3];
          if (0 < iVar5) {
            iVar7 = 0;
            puVar6 = puVar15;
            do {
              if (0 < iVar4) {
                iVar5 = 0;
                puVar9 = puVar6;
                do {
                  Hint_Prefetch(puVar9,0,0,0);
                  iVar4 = param_8[2];
                  iVar5 = iVar5 + 1;
                  puVar9 = (undefined8 *)((long)puVar9 + *param_7);
                } while (iVar5 < iVar4);
                iVar5 = param_8[3];
              }
              iVar7 = iVar7 + 1;
              puVar6 = (undefined8 *)((long)puVar6 + param_7[1]);
            } while (iVar7 < iVar5);
          }
          if ((0 < iVar5) && (0 < iVar4)) {
            lVar2 = *param_7;
            iVar1 = *(int *)((long)param_7 + 0x44);
            iVar7 = 0;
            puVar6 = puVar15;
            puVar9 = param_9;
            do {
              puVar10 = puVar9;
              puVar12 = puVar6;
              iVar11 = iVar4;
              do {
                puVar9 = puVar12 + 5;
                uVar18 = puVar12[4];
                uVar20 = puVar12[7];
                uVar19 = puVar12[6];
                uVar22 = puVar12[1];
                uVar21 = *puVar12;
                uVar24 = puVar12[3];
                uVar23 = puVar12[2];
                iVar11 = iVar11 + -1;
                puVar12 = (undefined8 *)((long)puVar12 + lVar2);
                puVar10[5] = *puVar9;
                puVar10[4] = uVar18;
                puVar10[7] = uVar20;
                puVar10[6] = uVar19;
                puVar9 = puVar10 + 8;
                puVar10[1] = uVar22;
                *puVar10 = uVar21;
                puVar10[3] = uVar24;
                puVar10[2] = uVar23;
                puVar10 = puVar9;
              } while (iVar11 != 0);
              iVar7 = iVar7 + 1;
              puVar6 = (undefined8 *)((long)puVar6 + lVar2 * iVar1);
            } while (iVar7 != iVar5);
          }
          FUN_002d9c30(param_9,lVar14,lVar13,lVar17,0,0x40,0x40,(long)iVar8 << 6,param_8[1],*param_8
                       ,param_7);
          lVar2 = param_7[2];
          lVar16 = lVar16 + 0x40;
          puVar15 = puVar15 + 8;
          lVar17 = lVar17 + 0x40;
          lVar14 = lVar14 + 0x40;
          lVar13 = lVar13 + 0x100;
        } while (lVar16 <= lVar2 + -0x40);
        iVar8 = param_8[3];
        if (iVar8 < 1) goto LAB_002d85c8;
LAB_002d8718:
        iVar5 = param_8[2];
        iVar4 = 0;
        puVar6 = puVar15;
        do {
          if (0 < iVar5) {
            iVar8 = 0;
            puVar9 = puVar6;
            do {
              Hint_Prefetch(puVar9,0,0,0);
              iVar5 = param_8[2];
              iVar8 = iVar8 + 1;
              puVar9 = (undefined8 *)((long)puVar9 + *param_7);
            } while (iVar8 < iVar5);
            iVar8 = param_8[3];
          }
          lVar3 = param_7[1];
          iVar4 = iVar4 + 1;
          puVar6 = (undefined8 *)((long)puVar6 + lVar3);
        } while (iVar4 < iVar8);
        lVar2 = param_7[2];
      }
      FUN_002d9c30(puVar15,lVar14,lVar13,lVar17,lVar16,lVar2,*param_7,lVar3,param_8[1],*param_8,
                   param_7);
      iVar8 = *param_8;
      lVar2 = param_7[2];
      param_2 = iVar8 + param_2;
      param_1 = (undefined8 *)((long)param_1 + *param_7 * (long)iVar8);
      param_6 = param_6 + lVar2 * iVar8;
    } while (param_2 <= param_3 - iVar8);
  }
  if (0 < param_3 - param_2) {
    FUN_002d9c30(param_1,param_4,param_5,param_6,0,lVar2,*param_7,param_7[1],param_8[1],
                 param_3 - param_2,param_7);
  }
  return;
}

