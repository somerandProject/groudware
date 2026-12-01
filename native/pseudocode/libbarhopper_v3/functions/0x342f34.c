// rea decompile_all
// name: FUN_00342f34
// address: 0x342f34
// body: available
// range: 0x342f34-0x34331b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00342f34(long param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  long lVar4;
  ulong uVar5;
  int iVar6;
  uint *puVar7;
  ulong uVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  lVar4 = param_2[2];
  puVar7 = *(uint **)(lVar4 + 0x10);
  uVar1 = *puVar7;
  uVar8 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    uVar16 = 1;
  }
  else {
    if (uVar1 == 1) {
      uVar14 = 0;
      uVar16 = 1;
    }
    else {
      uVar14 = uVar8 & 0xfffffffe;
      lVar9 = 1;
      lVar11 = 1;
      uVar16 = uVar14;
      puVar17 = puVar7;
      do {
        uVar16 = uVar16 - 2;
        lVar9 = lVar9 * (int)puVar17[1];
        lVar11 = lVar11 * (int)puVar17[2];
        puVar17 = puVar17 + 2;
      } while (uVar16 != 0);
      uVar16 = lVar11 * lVar9;
      if (uVar14 == uVar8) goto LAB_00342fd0;
    }
    puVar7 = puVar7 + uVar14;
    lVar9 = uVar8 - uVar14;
    do {
      puVar7 = puVar7 + 1;
      lVar9 = lVar9 + -1;
      uVar16 = uVar16 * (long)(int)*puVar7;
    } while (lVar9 != 0);
  }
LAB_00342fd0:
  puVar7 = *(uint **)(param_2[1] + 0x10);
  uVar1 = *puVar7;
  uVar8 = (ulong)uVar1;
  if (uVar1 == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x20);
    uVar3 = param_2[3];
    lVar4 = FUN_00443298(0);
    goto LAB_00343298;
  }
  if (lVar4 == 0) {
    puVar17 = (uint *)0x0;
    if (*(char *)*param_2 != '\0') goto LAB_00342ff4;
LAB_0034309c:
    if (uVar16 == 0) {
      lVar4 = FUN_00443298(uVar1);
      if (0 < (int)uVar1) {
LAB_00343238:
        if ((uVar1 < 8) ||
           (((uint *)(lVar4 + 4U) < puVar7 + uVar8 + 1 &&
            (puVar7 + 1 < (uint *)(lVar4 + uVar8 * 4 + 4))))) {
          uVar16 = 0;
        }
        else {
          uVar16 = uVar8 & 0xfffffff8;
          lVar9 = 0;
          uVar14 = uVar16;
          do {
            lVar2 = lVar9 + 0xc;
            uVar3 = *(undefined8 *)((long)puVar7 + lVar9 + 4);
            uVar19 = *(undefined8 *)((long)puVar7 + lVar9 + 0x1c);
            uVar18 = *(undefined8 *)((long)puVar7 + lVar9 + 0x14);
            lVar11 = lVar4 + lVar9;
            uVar14 = uVar14 - 8;
            lVar9 = lVar9 + 0x20;
            *(undefined8 *)(lVar11 + 0xc) = *(undefined8 *)((long)puVar7 + lVar2);
            *(undefined8 *)(lVar11 + 4) = uVar3;
            *(undefined8 *)(lVar11 + 0x1c) = uVar19;
            *(undefined8 *)(lVar11 + 0x14) = uVar18;
          } while (uVar14 != 0);
          if (uVar16 == uVar8) goto LAB_0034328c;
        }
        do {
          lVar11 = uVar16 * 4;
          lVar9 = uVar16 + 1;
          uVar16 = uVar16 + 1;
          *(uint *)(lVar4 + lVar11 + 4) = puVar7[lVar9];
        } while (uVar8 != uVar16);
      }
    }
    else {
      uVar14 = 0;
      uVar5 = uVar16 & 0xffffffff;
      do {
        iVar6 = (uVar1 & (int)puVar17[uVar14] >> 0x1f) + puVar17[uVar14];
        if ((iVar6 < 0) || ((int)uVar1 <= iVar6)) {
          (**(code **)(param_1 + 0x28))
                    (param_1,"%s:%d %s was not true.",
                     "third_party/tensorflow/lite/kernels/reduce.cc",0x85,
                     "current >= 0 && current < input_num_dims");
          return 1;
        }
        if (uVar14 != 0) {
          uVar15 = 0;
          do {
            if (iVar6 == (uVar1 & (int)puVar17[uVar15] >> 0x1f) + puVar17[uVar15]) {
              uVar5 = (ulong)((int)uVar5 - 1);
              break;
            }
            uVar15 = uVar15 + 1;
          } while (uVar14 != uVar15);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar16);
      lVar4 = FUN_00443298(uVar1 - (int)uVar5);
      if (0 < (int)uVar1) {
        if (uVar16 == 0) goto LAB_00343238;
        uVar14 = 0;
        iVar6 = 0;
        do {
          uVar5 = uVar16;
          puVar10 = puVar17;
          do {
            if ((uVar14 == *puVar10) || (uVar14 == *puVar10 + uVar1)) {
              iVar6 = iVar6 + 1;
              goto joined_r0x003431e4;
            }
            uVar5 = uVar5 - 1;
            puVar10 = puVar10 + 1;
          } while (uVar5 != 0);
          *(uint *)(lVar4 + (long)((int)uVar14 - iVar6) * 4 + 4) = puVar7[uVar14 + 1];
joined_r0x003431e4:
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar8);
      }
    }
  }
  else {
    puVar17 = *(uint **)(lVar4 + 8);
    if (*(char *)*param_2 == '\0') goto LAB_0034309c;
LAB_00342ff4:
    lVar4 = FUN_00443298(uVar1);
    if (0 < (int)uVar1) {
      if (uVar16 == 0) {
        if ((uVar1 < 8) ||
           (((uint *)(lVar4 + 4U) < puVar7 + uVar8 + 1 &&
            (puVar7 + 1 < (uint *)(lVar4 + uVar8 * 4 + 4))))) {
          uVar16 = 0;
        }
        else {
          uVar16 = uVar8 & 0xfffffff8;
          puVar17 = puVar7 + 5;
          puVar12 = (undefined8 *)(lVar4 + 0x14);
          uVar14 = uVar16;
          do {
            puVar10 = puVar17 + -2;
            uVar3 = *(undefined8 *)(puVar17 + -4);
            uVar19 = *(undefined8 *)(puVar17 + 2);
            uVar18 = *(undefined8 *)puVar17;
            puVar17 = puVar17 + 8;
            uVar14 = uVar14 - 8;
            puVar12[-1] = *(undefined8 *)puVar10;
            puVar12[-2] = uVar3;
            puVar12[1] = uVar19;
            *puVar12 = uVar18;
            puVar12 = puVar12 + 4;
          } while (uVar14 != 0);
          if (uVar16 == uVar8) goto LAB_0034328c;
        }
        lVar9 = uVar8 - uVar16;
        puVar7 = puVar7 + uVar16 + 1;
        puVar17 = (uint *)(lVar4 + uVar16 * 4 + 4);
        do {
          lVar9 = lVar9 + -1;
          *puVar17 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar17 = puVar17 + 1;
        } while (lVar9 != 0);
      }
      else {
        uVar14 = 0;
        do {
          uVar5 = uVar16;
          puVar10 = puVar17;
          do {
            uVar13 = 1;
            if ((uVar14 == *puVar10) || (uVar14 == *puVar10 + uVar1)) goto LAB_00343014;
            uVar5 = uVar5 - 1;
            puVar10 = puVar10 + 1;
          } while (uVar5 != 0);
          uVar13 = puVar7[uVar14 + 1];
LAB_00343014:
          lVar9 = uVar14 * 4;
          uVar14 = uVar14 + 1;
          *(uint *)(lVar4 + lVar9 + 4) = uVar13;
        } while (uVar14 != uVar8);
      }
    }
  }
LAB_0034328c:
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x20);
  uVar3 = param_2[3];
LAB_00343298:
                    /* WARNING: Could not recover jumptable at 0x003432a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,uVar3,lVar4);
  return uVar3;
}

