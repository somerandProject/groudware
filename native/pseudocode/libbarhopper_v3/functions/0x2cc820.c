// rea decompile_all
// name: FUN_002cc820
// address: 0x2cc820
// body: available
// range: 0x2cc820-0x2ccaff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cc820(undefined8 param_1,undefined8 *param_2,int param_3,int param_4,long param_5,
                 long param_6,long param_7,long param_8,long *param_9,int *param_10,
                 undefined8 *param_11)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  lVar1 = param_9[2];
  if (((0x40 < lVar1) || (0x96 < *(int *)((long)param_9 + 0x44))) &&
     (param_3 <= param_4 - *param_10)) {
    do {
      lVar18 = 0;
      lVar14 = param_6;
      lVar15 = param_5;
      lVar16 = param_8;
      puVar17 = param_2;
      lVar19 = param_7;
      if (lVar1 < 0x40) {
        iVar4 = param_10[3];
        if (0 < iVar4) goto LAB_002ccabc;
LAB_002cc8f0:
        lVar2 = *param_9;
        lVar3 = param_9[1];
      }
      else {
        iVar4 = param_10[2];
        do {
          iVar6 = param_10[3];
          if ((0 < iVar6) && (iVar8 = param_10[2], 0 < iVar8)) {
            lVar1 = *param_9;
            iVar5 = 0;
            puVar7 = puVar17;
            do {
              puVar10 = puVar7;
              iVar9 = iVar8;
              do {
                Hint_Prefetch(puVar10,0,0,0);
                iVar9 = iVar9 + -1;
                puVar10 = (undefined8 *)((long)puVar10 + lVar1);
              } while (iVar9 != 0);
              iVar5 = iVar5 + 1;
              puVar7 = (undefined8 *)((long)puVar7 + param_9[1]);
            } while (iVar5 < iVar6);
            if ((0 < iVar6) && (0 < iVar8)) {
              iVar9 = *(int *)((long)param_9 + 0x44);
              iVar5 = 0;
              puVar7 = puVar17;
              puVar10 = param_11;
              do {
                puVar11 = puVar10;
                puVar13 = puVar7;
                iVar12 = iVar8;
                do {
                  puVar10 = puVar13 + 5;
                  uVar20 = puVar13[4];
                  uVar22 = puVar13[7];
                  uVar21 = puVar13[6];
                  uVar24 = puVar13[1];
                  uVar23 = *puVar13;
                  uVar26 = puVar13[3];
                  uVar25 = puVar13[2];
                  iVar12 = iVar12 + -1;
                  puVar13 = (undefined8 *)((long)puVar13 + lVar1);
                  puVar11[5] = *puVar10;
                  puVar11[4] = uVar20;
                  puVar11[7] = uVar22;
                  puVar11[6] = uVar21;
                  puVar10 = puVar11 + 8;
                  puVar11[1] = uVar24;
                  *puVar11 = uVar23;
                  puVar11[3] = uVar26;
                  puVar11[2] = uVar25;
                  puVar11 = puVar10;
                } while (iVar12 != 0);
                iVar5 = iVar5 + 1;
                puVar7 = (undefined8 *)((long)puVar7 + lVar1 * iVar9);
              } while (iVar5 != iVar6);
            }
          }
          FUN_002ce160(param_1,param_11,lVar15,lVar14,lVar19,0,0x40,0x40,(long)iVar4 << 6,
                       param_10[1],*param_10,lVar16,param_9);
          lVar1 = param_9[2];
          lVar18 = lVar18 + 0x40;
          puVar17 = puVar17 + 8;
          lVar19 = lVar19 + 0x100;
          lVar15 = lVar15 + 0x40;
          lVar14 = lVar14 + 0x100;
          lVar16 = lVar16 + 0x100;
        } while (lVar18 <= lVar1 + -0x40);
        iVar4 = param_10[3];
        if (iVar4 < 1) goto LAB_002cc8f0;
LAB_002ccabc:
        lVar2 = *param_9;
        lVar3 = param_9[1];
        if (0 < param_10[2]) {
          iVar6 = 0;
          puVar7 = puVar17;
          do {
            puVar10 = puVar7;
            iVar8 = param_10[2];
            do {
              Hint_Prefetch(puVar10,0,0,0);
              iVar8 = iVar8 + -1;
              puVar10 = (undefined8 *)((long)puVar10 + lVar2);
            } while (iVar8 != 0);
            iVar6 = iVar6 + 1;
            puVar7 = (undefined8 *)((long)puVar7 + lVar3);
          } while (iVar6 < iVar4);
        }
      }
      FUN_002ce160(param_1,puVar17,lVar15,lVar14,lVar19,lVar18,lVar1,lVar2,lVar3,param_10[1],
                   *param_10,lVar16,param_9);
      iVar4 = *param_10;
      lVar1 = param_9[2];
      param_2 = (undefined8 *)((long)param_2 + *param_9 * (long)iVar4);
      param_3 = iVar4 + param_3;
      param_7 = param_7 + lVar1 * iVar4 * 4;
    } while (param_3 <= param_4 - iVar4);
  }
  if (0 < param_4 - param_3) {
    FUN_002ce160(param_1,param_2,param_5,param_6,param_7,0,lVar1,*param_9,param_9[1],param_10[1],
                 param_4 - param_3,param_8,param_9);
  }
  return;
}

