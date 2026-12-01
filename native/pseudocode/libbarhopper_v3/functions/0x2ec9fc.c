// rea decompile_all
// name: FUN_002ec9fc
// address: 0x2ec9fc
// body: available
// range: 0x2ec9fc-0x2ecd57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ecb68 to 0x2ed0a8 FUN_002ed0a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ec9fc(int *param_1,int *param_2,undefined8 *param_3,ulong param_4,int *param_5,
                 long param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  int *piVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if (1 < param_4) {
    if (param_4 == 2) {
      iVar3 = *param_1;
      if (*(float *)(*(long *)*param_3 + (long)iVar3 * 4) <
          *(float *)(*(long *)*param_3 + (long)param_2[-1] * 4)) {
        *param_1 = param_2[-1];
        param_2[-1] = iVar3;
      }
    }
    else if ((long)param_4 < 0x81) {
      if ((param_1 != param_2) && (piVar5 = param_1 + 1, piVar5 != param_2)) {
        lVar7 = 0;
        do {
          iVar3 = *piVar5;
          piVar9 = param_1;
          if (piVar5 != param_1) {
            lVar10 = lVar7;
            do {
              piVar8 = (int *)((long)param_1 + lVar10);
              if (*(float *)(*(long *)*param_3 + (long)iVar3 * 4) <=
                  *(float *)(*(long *)*param_3 + (long)*piVar8 * 4)) {
                piVar9 = piVar8 + 1;
                break;
              }
              bVar4 = lVar10 != 0;
              piVar8[1] = *piVar8;
              lVar10 = lVar10 + -4;
            } while (bVar4);
          }
          piVar5 = piVar5 + 1;
          lVar7 = lVar7 + 4;
          *piVar9 = iVar3;
        } while (piVar5 != param_2);
      }
    }
    else {
      uVar14 = param_4 >> 1;
      piVar5 = param_1 + uVar14;
      if (param_6 < (long)param_4) {
        FUN_002ec9fc();
        FUN_002ec9fc(piVar5,param_2,param_3,param_4 - uVar14,param_5,param_6);
        FUN_002ed0a8(param_1,piVar5,param_2,param_3,uVar14,param_4 - uVar14,param_5,param_6);
        return;
      }
      FUN_002ecd58(param_1,piVar5,param_3,uVar14);
      piVar8 = param_5 + uVar14;
      FUN_002ecd58(piVar5,param_2,param_3,param_4 - uVar14,piVar8);
      piVar6 = param_5 + param_4;
      piVar5 = param_5;
      piVar9 = piVar8;
      do {
        piVar13 = param_1;
        if (piVar9 == piVar6) {
          if (piVar5 == piVar8) {
            return;
          }
          uVar14 = (long)param_5 + (uVar14 * 4 - (long)piVar5) + -4;
          piVar9 = piVar13;
          if (uVar14 < 0x1c) {
            piVar6 = piVar5;
          }
          else if ((piVar13 < (int *)((long)piVar5 + (uVar14 & 0xfffffffffffffffc) + 4)) &&
                  (piVar5 < piVar13 + (uVar14 >> 2) + 1)) {
            piVar6 = piVar5;
          }
          else {
            uVar14 = (uVar14 >> 2) + 1;
            uVar11 = uVar14 & 0x7ffffffffffffff8;
            lVar7 = 0;
            piVar6 = piVar5 + uVar11;
            piVar9 = (int *)((long)piVar13 + (uVar14 * 4 & 0xffffffffffffffe0));
            uVar12 = uVar11;
            do {
              puVar1 = (undefined8 *)((long)piVar5 + lVar7);
              uVar15 = *puVar1;
              uVar17 = puVar1[3];
              uVar16 = puVar1[2];
              puVar2 = (undefined8 *)((long)piVar13 + lVar7);
              uVar12 = uVar12 - 8;
              lVar7 = lVar7 + 0x20;
              puVar2[1] = puVar1[1];
              *puVar2 = uVar15;
              puVar2[3] = uVar17;
              puVar2[2] = uVar16;
            } while (uVar12 != 0);
            if (uVar14 == uVar11) {
              return;
            }
          }
          do {
            piVar5 = piVar6 + 1;
            *piVar9 = *piVar6;
            piVar6 = piVar5;
            piVar9 = piVar9 + 1;
          } while (piVar8 != piVar5);
          return;
        }
        iVar3 = *piVar5;
        if (*(float *)(*(long *)*param_3 + (long)iVar3 * 4) <
            *(float *)(*(long *)*param_3 + (long)*piVar9 * 4)) {
          *piVar13 = *piVar9;
          piVar9 = piVar9 + 1;
        }
        else {
          piVar5 = piVar5 + 1;
          *piVar13 = iVar3;
        }
        param_1 = piVar13 + 1;
      } while (piVar5 != piVar8);
      piVar13 = piVar13 + 1;
      if (piVar9 != piVar6) {
        uVar14 = (long)param_5 + (param_4 * 4 - (long)piVar9) + -4;
        piVar5 = piVar13;
        if (uVar14 < 0x1c) {
          piVar8 = piVar9;
        }
        else if ((piVar13 < (int *)((long)piVar9 + (uVar14 & 0xfffffffffffffffc) + 4)) &&
                (piVar9 < piVar13 + (uVar14 >> 2) + 1)) {
          piVar8 = piVar9;
        }
        else {
          uVar14 = (uVar14 >> 2) + 1;
          uVar11 = uVar14 & 0x7ffffffffffffff8;
          lVar7 = 0;
          piVar5 = (int *)((long)piVar13 + (uVar14 * 4 & 0xffffffffffffffe0));
          piVar8 = piVar9 + uVar11;
          uVar12 = uVar11;
          do {
            puVar1 = (undefined8 *)((long)piVar9 + lVar7);
            uVar15 = *puVar1;
            uVar17 = puVar1[3];
            uVar16 = puVar1[2];
            puVar2 = (undefined8 *)((long)piVar13 + lVar7);
            uVar12 = uVar12 - 8;
            lVar7 = lVar7 + 0x20;
            puVar2[1] = puVar1[1];
            *puVar2 = uVar15;
            puVar2[3] = uVar17;
            puVar2[2] = uVar16;
          } while (uVar12 != 0);
          if (uVar14 == uVar11) {
            return;
          }
        }
        do {
          piVar9 = piVar8 + 1;
          *piVar5 = *piVar8;
          piVar8 = piVar9;
          piVar5 = piVar5 + 1;
        } while (piVar6 != piVar9);
      }
    }
  }
  return;
}

