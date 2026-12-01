// rea decompile_all
// name: FUN_00373318
// address: 0x373318
// body: available
// range: 0x373318-0x37374b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00373318(long param_1,long param_2,long param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  uint *puVar5;
  code *pcVar6;
  ulong uVar7;
  long lVar8;
  uint *puVar9;
  long lVar10;
  ulong uVar11;
  
  puVar5 = *(uint **)(param_2 + 0x10);
  uVar1 = *puVar5;
  uVar3 = (ulong)uVar1;
  if (1 < uVar1) {
    if (uVar1 != 2) {
      (**(code **)(param_1 + 0x28))(param_1,"Wrong indices dimensions %d, should be less than 3.");
      return 1;
    }
    puVar4 = *(uint **)(param_3 + 0x10);
    uVar2 = puVar5[2];
    uVar1 = *puVar4;
    uVar3 = (ulong)uVar1;
    if ((int)uVar1 < 1) {
      if (uVar2 != 1) {
        pcVar6 = *(code **)(param_1 + 0x28);
        lVar10 = 1;
        goto LAB_003736d4;
      }
      goto LAB_00373520;
    }
    if (uVar1 == 1) {
      uVar7 = 0;
      lVar8 = 1;
LAB_003734fc:
      lVar10 = uVar3 - uVar7;
      puVar9 = puVar4 + uVar7;
      do {
        puVar9 = puVar9 + 1;
        lVar10 = lVar10 + -1;
        lVar8 = lVar8 * (int)*puVar9;
      } while (lVar10 != 0);
    }
    else {
      uVar7 = uVar3 & 0xfffffffe;
      lVar10 = 1;
      lVar8 = 1;
      uVar11 = uVar7;
      puVar9 = puVar4;
      do {
        uVar11 = uVar11 - 2;
        lVar10 = lVar10 * (int)puVar9[1];
        lVar8 = lVar8 * (int)puVar9[2];
        puVar9 = puVar9 + 2;
      } while (uVar11 != 0);
      lVar8 = lVar8 * lVar10;
      if (uVar7 != uVar3) goto LAB_003734fc;
    }
    if (lVar8 == (int)uVar2) {
LAB_00373520:
      if (**(int **)(param_4 + 0x10) != 0) {
        return 0;
      }
      if (puVar5[1] == 1) {
        return 0;
      }
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/sparse_to_dense.cc",0x45,
                 "SizeOfDimension(indices, 0)","NumElements(values)",puVar5[1],1);
      return 1;
    }
    pcVar6 = *(code **)(param_1 + 0x28);
    if (uVar1 < 2) {
      uVar7 = 0;
      lVar10 = 1;
    }
    else {
      uVar7 = uVar3 & 0xfffffffe;
      lVar8 = 1;
      lVar10 = 1;
      uVar11 = uVar7;
      puVar5 = puVar4;
      do {
        uVar11 = uVar11 - 2;
        lVar8 = lVar8 * (int)puVar5[1];
        lVar10 = lVar10 * (int)puVar5[2];
        puVar5 = puVar5 + 2;
      } while (uVar11 != 0);
      lVar10 = lVar10 * lVar8;
      if (uVar7 == uVar3) goto LAB_003736d4;
    }
    puVar4 = puVar4 + uVar7;
    lVar8 = uVar3 - uVar7;
    do {
      puVar4 = puVar4 + 1;
      lVar8 = lVar8 + -1;
      lVar10 = lVar10 * (int)*puVar4;
    } while (lVar8 != 0);
LAB_003736d4:
    (*pcVar6)(param_1,"%s:%d %s != %s (%d != %d)",
              "third_party/tensorflow/lite/kernels/sparse_to_dense.cc",0x42,
              "SizeOfDimension(indices, 1)","NumElements(output_shape)",(long)(int)uVar2,lVar10);
    return 1;
  }
  if ((**(int **)(param_4 + 0x10) == 0) && (0 < (int)uVar1)) {
    if (uVar1 < 2) {
      uVar7 = 0;
      lVar8 = 1;
LAB_003733dc:
      lVar10 = uVar3 - uVar7;
      puVar4 = puVar5 + uVar7;
      do {
        puVar4 = puVar4 + 1;
        lVar10 = lVar10 + -1;
        lVar8 = lVar8 * (int)*puVar4;
      } while (lVar10 != 0);
    }
    else {
      uVar7 = uVar3 & 0xfffffffe;
      lVar10 = 1;
      lVar8 = 1;
      uVar11 = uVar7;
      puVar4 = puVar5;
      do {
        uVar11 = uVar11 - 2;
        lVar10 = lVar10 * (int)puVar4[1];
        lVar8 = lVar8 * (int)puVar4[2];
        puVar4 = puVar4 + 2;
      } while (uVar11 != 0);
      lVar8 = lVar8 * lVar10;
      if (uVar7 != uVar3) goto LAB_003733dc;
    }
    if (lVar8 != 1) {
      if (uVar1 < 2) {
        uVar7 = 0;
        lVar10 = 1;
      }
      else {
        uVar7 = uVar3 & 0xfffffffe;
        lVar8 = 1;
        lVar10 = 1;
        uVar11 = uVar7;
        puVar4 = puVar5;
        do {
          uVar11 = uVar11 - 2;
          lVar8 = lVar8 * (int)puVar4[1];
          lVar10 = lVar10 * (int)puVar4[2];
          puVar4 = puVar4 + 2;
        } while (uVar11 != 0);
        lVar10 = lVar10 * lVar8;
        if (uVar7 == uVar3) goto LAB_003735b4;
      }
      puVar5 = puVar5 + uVar7;
      lVar8 = uVar3 - uVar7;
      do {
        puVar5 = puVar5 + 1;
        lVar8 = lVar8 + -1;
        lVar10 = lVar10 * (int)*puVar5;
      } while (lVar8 != 0);
LAB_003735b4:
      (**(code **)(param_1 + 0x28))
                (param_1,"%s:%d %s != %s (%d != %d)",
                 "third_party/tensorflow/lite/kernels/sparse_to_dense.cc",0x3b,
                 "NumElements(indices)","NumElements(values)",lVar10,1);
      return 1;
    }
  }
  puVar5 = *(uint **)(param_3 + 0x10);
  uVar1 = *puVar5;
  uVar3 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    return 0;
  }
  if (uVar1 == 1) {
    uVar7 = 0;
    lVar8 = 1;
LAB_00373474:
    lVar10 = uVar3 - uVar7;
    puVar4 = puVar5 + uVar7;
    do {
      puVar4 = puVar4 + 1;
      lVar10 = lVar10 + -1;
      lVar8 = lVar8 * (int)*puVar4;
    } while (lVar10 != 0);
  }
  else {
    uVar7 = uVar3 & 0xfffffffe;
    lVar10 = 1;
    lVar8 = 1;
    uVar11 = uVar7;
    puVar4 = puVar5;
    do {
      uVar11 = uVar11 - 2;
      lVar10 = lVar10 * (int)puVar4[1];
      lVar8 = lVar8 * (int)puVar4[2];
      puVar4 = puVar4 + 2;
    } while (uVar11 != 0);
    lVar8 = lVar8 * lVar10;
    if (uVar7 != uVar3) goto LAB_00373474;
  }
  if (lVar8 == 1) {
    return 0;
  }
  if (uVar1 < 2) {
    uVar7 = 0;
    lVar10 = 1;
  }
  else {
    uVar7 = uVar3 & 0xfffffffe;
    lVar8 = 1;
    lVar10 = 1;
    uVar11 = uVar7;
    puVar4 = puVar5;
    do {
      uVar11 = uVar11 - 2;
      lVar8 = lVar8 * (int)puVar4[1];
      lVar10 = lVar10 * (int)puVar4[2];
      puVar4 = puVar4 + 2;
    } while (uVar11 != 0);
    lVar10 = lVar10 * lVar8;
    if (uVar7 == uVar3) goto LAB_00373644;
  }
  puVar5 = puVar5 + uVar7;
  lVar8 = uVar3 - uVar7;
  do {
    puVar5 = puVar5 + 1;
    lVar8 = lVar8 + -1;
    lVar10 = lVar10 * (int)*puVar5;
  } while (lVar8 != 0);
LAB_00373644:
  (**(code **)(param_1 + 0x28))
            (param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/sparse_to_dense.cc",0x3d,
             "NumElements(output_shape)",&DAT_00132fdb,lVar10,1);
  return 1;
}

