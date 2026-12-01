// rea decompile_all
// name: FUN_0038a8a4
// address: 0x38a8a4
// body: available
// range: 0x38a8a4-0x38ac1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0038a8a4(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  int *piVar13;
  uint *puVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  uint *puVar20;
  code *pcVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int *local_50;
  undefined8 local_48;
  long local_38;
  
  uVar5 = FUN_003d9114(param_1,param_2,0,&local_38);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  uVar5 = FUN_003d9270(param_1,param_2,0,&local_48);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  uVar5 = FUN_003d9114(param_1,param_2,1,&local_50);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  puVar7 = *(uint **)(local_50 + 4);
  puVar20 = *(uint **)(local_38 + 0x10);
  uVar6 = *puVar7;
  uVar10 = (ulong)uVar6;
  uVar1 = *puVar20;
  uVar19 = (ulong)uVar1;
  if ((int)uVar6 < 1) {
    uVar6 = 1;
  }
  else {
    if (uVar6 == 1) {
      uVar15 = 0;
      uVar6 = 1;
    }
    else {
      uVar15 = uVar10 & 0xfffffffe;
      iVar16 = 1;
      iVar18 = 1;
      uVar17 = uVar15;
      puVar8 = puVar7;
      do {
        uVar17 = uVar17 - 2;
        iVar16 = iVar16 * puVar8[1];
        iVar18 = iVar18 * puVar8[2];
        puVar8 = puVar8 + 2;
      } while (uVar17 != 0);
      uVar6 = iVar18 * iVar16;
      if (uVar15 == uVar10) goto LAB_0038a990;
    }
    puVar7 = puVar7 + uVar15;
    lVar11 = uVar10 - uVar15;
    do {
      puVar7 = puVar7 + 1;
      lVar11 = lVar11 + -1;
      uVar6 = uVar6 * *puVar7;
    } while (lVar11 != 0);
  }
LAB_0038a990:
  if (uVar1 == uVar6) {
    if (*local_50 == 4) {
      pcVar21 = *(code **)(param_1 + 0x20);
      puVar7 = *(uint **)(local_50 + 2);
      lVar11 = FUN_00443298(uVar19);
      if (0 < (int)uVar1) {
        if (uVar1 < 4) {
          uVar10 = 0;
        }
        else {
          puVar8 = (uint *)(lVar11 + uVar19 * 4 + 4);
          uVar10 = 0;
          if ((puVar20 + uVar19 + 1 <= (uint *)(lVar11 + 4U) || puVar8 <= puVar20 + 1) &&
             (puVar7 + uVar19 * 2 <= (uint *)(lVar11 + 4U) || puVar8 <= puVar7)) {
            uVar10 = uVar19 & 0xfffffffc;
            puVar8 = puVar20 + 3;
            puVar14 = puVar7 + 4;
            puVar12 = (undefined8 *)(lVar11 + 0xc);
            uVar17 = uVar10;
            do {
              puVar2 = puVar14 + -4;
              puVar4 = puVar14 + -2;
              uVar23 = *(undefined8 *)(puVar14 + 2);
              uVar22 = *(undefined8 *)puVar14;
              puVar3 = puVar8 + -2;
              uVar5 = *(undefined8 *)puVar8;
              puVar8 = puVar8 + 4;
              puVar14 = puVar14 + 8;
              uVar17 = uVar17 - 4;
              puVar12[-1] = CONCAT44((int)((ulong)*(undefined8 *)puVar3 >> 0x20) *
                                     (int)*(undefined8 *)puVar4,
                                     (int)*(undefined8 *)puVar3 * (int)*(undefined8 *)puVar2);
              *puVar12 = CONCAT44((int)((ulong)uVar5 >> 0x20) * (int)uVar23,(int)uVar5 * (int)uVar22
                                 );
              puVar12 = puVar12 + 2;
            } while (uVar17 != 0);
            if (uVar10 == uVar19) goto LAB_0038abfc;
          }
        }
        lVar9 = uVar19 - uVar10;
        puVar7 = puVar7 + uVar10 * 2;
        piVar13 = (int *)(lVar11 + uVar10 * 4 + 4);
        puVar20 = puVar20 + uVar10 + 1;
        do {
          lVar9 = lVar9 + -1;
          *piVar13 = *puVar20 * *puVar7;
          puVar7 = puVar7 + 2;
          piVar13 = piVar13 + 1;
          puVar20 = puVar20 + 1;
        } while (lVar9 != 0);
      }
    }
    else {
      if (*local_50 != 2) {
        pcVar21 = *(code **)(param_1 + 0x28);
        uVar5 = FUN_004436ec();
        (*pcVar21)(param_1,"Multipliers of type \'%s\' are not supported by tile.",uVar5);
        goto LAB_0038aa60;
      }
      pcVar21 = *(code **)(param_1 + 0x20);
      puVar7 = *(uint **)(local_50 + 2);
      lVar11 = FUN_00443298(uVar19);
      if (0 < (int)uVar1) {
        if (uVar1 < 8) {
          uVar10 = 0;
        }
        else {
          puVar8 = (uint *)(lVar11 + uVar19 * 4 + 4);
          uVar10 = 0;
          if ((puVar20 + uVar19 + 1 <= (uint *)(lVar11 + 4U) || puVar8 <= puVar20 + 1) &&
             (puVar7 + uVar19 <= (uint *)(lVar11 + 4U) || puVar8 <= puVar7)) {
            uVar10 = uVar19 & 0xfffffff8;
            puVar8 = puVar20 + 5;
            puVar12 = (undefined8 *)(lVar11 + 0x14);
            puVar14 = puVar7 + 4;
            uVar17 = uVar10;
            do {
              puVar2 = puVar8 + -2;
              uVar5 = *(undefined8 *)(puVar8 + -4);
              uVar23 = *(undefined8 *)(puVar8 + 2);
              uVar22 = *(undefined8 *)puVar8;
              puVar3 = puVar14 + -2;
              uVar24 = *(undefined8 *)(puVar14 + -4);
              uVar26 = *(undefined8 *)(puVar14 + 2);
              uVar25 = *(undefined8 *)puVar14;
              uVar17 = uVar17 - 8;
              puVar8 = puVar8 + 8;
              puVar14 = puVar14 + 8;
              puVar12[-1] = CONCAT44((int)((ulong)*(undefined8 *)puVar3 >> 0x20) *
                                     (int)((ulong)*(undefined8 *)puVar2 >> 0x20),
                                     (int)*(undefined8 *)puVar3 * (int)*(undefined8 *)puVar2);
              puVar12[-2] = CONCAT44((int)((ulong)uVar24 >> 0x20) * (int)((ulong)uVar5 >> 0x20),
                                     (int)uVar24 * (int)uVar5);
              puVar12[1] = CONCAT44((int)((ulong)uVar26 >> 0x20) * (int)((ulong)uVar23 >> 0x20),
                                    (int)uVar26 * (int)uVar23);
              *puVar12 = CONCAT44((int)((ulong)uVar25 >> 0x20) * (int)((ulong)uVar22 >> 0x20),
                                  (int)uVar25 * (int)uVar22);
              puVar12 = puVar12 + 4;
            } while (uVar17 != 0);
            if (uVar10 == uVar19) goto LAB_0038abfc;
          }
        }
        lVar9 = uVar19 - uVar10;
        puVar7 = puVar7 + uVar10;
        piVar13 = (int *)(lVar11 + uVar10 * 4 + 4);
        puVar20 = puVar20 + uVar10 + 1;
        do {
          lVar9 = lVar9 + -1;
          *piVar13 = *puVar7 * *puVar20;
          puVar7 = puVar7 + 1;
          piVar13 = piVar13 + 1;
          puVar20 = puVar20 + 1;
        } while (lVar9 != 0);
      }
    }
LAB_0038abfc:
    uVar5 = (*pcVar21)(param_1,local_48);
  }
  else {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/tile.cc",
               0x3f,"num_dimensions","num_multipliers",uVar1);
LAB_0038aa60:
    uVar5 = 1;
  }
  return uVar5;
}

