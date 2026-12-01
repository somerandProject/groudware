// rea decompile_all
// name: FUN_002ecd58
// address: 0x2ecd58
// body: available
// range: 0x2ecd58-0x2ed0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ecd58(int *param_1,int *param_2,undefined8 *param_3,ulong param_4,int *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if (param_4 != 0) {
    if (param_4 == 2) {
      if (*(float *)(*(long *)*param_3 + (long)param_2[-1] * 4) <=
          *(float *)(*(long *)*param_3 + (long)*param_1 * 4)) {
        *param_5 = *param_1;
        iVar3 = param_2[-1];
      }
      else {
        *param_5 = param_2[-1];
        iVar3 = *param_1;
      }
      param_5[1] = iVar3;
    }
    else if (param_4 == 1) {
      *param_5 = *param_1;
    }
    else if ((long)param_4 < 9) {
      if (param_1 != param_2) {
        piVar5 = param_1 + 1;
        iVar3 = *param_1;
        *param_5 = iVar3;
        if (piVar5 != param_2) {
          lVar4 = 0;
          piVar7 = param_5;
          do {
            piVar6 = piVar7 + 1;
            if (*(float *)(*(long *)*param_3 + (long)*piVar5 * 4) <=
                *(float *)(*(long *)*param_3 + (long)iVar3 * 4)) {
              *piVar6 = *piVar5;
            }
            else {
              piVar7[1] = iVar3;
              piVar9 = param_5;
              if (piVar7 != param_5) {
                lVar10 = lVar4;
                do {
                  piVar9 = (int *)((long)param_5 + lVar10);
                  if (*(float *)(*(long *)*param_3 + (long)*piVar5 * 4) <=
                      *(float *)(*(long *)*param_3 + (long)piVar9[-1] * 4)) goto LAB_002ece5c;
                  lVar10 = lVar10 + -4;
                  *piVar9 = piVar9[-1];
                } while (lVar10 != 0);
                piVar9 = param_5;
              }
LAB_002ece5c:
              *piVar9 = *piVar5;
            }
            if (piVar5 + 1 == param_2) {
              return;
            }
            piVar5 = piVar5 + 1;
            iVar3 = *piVar6;
            lVar4 = lVar4 + 4;
            piVar7 = piVar6;
          } while( true );
        }
      }
    }
    else {
      uVar13 = param_4 >> 1;
      piVar6 = param_1 + uVar13;
      FUN_002ec9fc(param_1,piVar6,param_3,uVar13,param_5,uVar13);
      FUN_002ec9fc(piVar6,param_2,param_3,param_4 - uVar13,param_5 + uVar13,param_4 - uVar13);
      piVar5 = param_1;
      piVar7 = piVar6;
      do {
        piVar9 = param_5;
        if (piVar7 == param_2) {
          if (piVar5 == piVar6) {
            return;
          }
          uVar13 = (long)param_1 + (uVar13 * 4 - (long)piVar5) + -4;
          piVar7 = piVar9;
          if (uVar13 < 0x1c) {
            piVar8 = piVar5;
          }
          else if ((piVar9 < (int *)((long)piVar5 + (uVar13 & 0xfffffffffffffffc) + 4)) &&
                  (piVar5 < piVar9 + (uVar13 >> 2) + 1)) {
            piVar8 = piVar5;
          }
          else {
            uVar13 = (uVar13 >> 2) + 1;
            uVar11 = uVar13 & 0x7ffffffffffffff8;
            lVar4 = 0;
            piVar8 = piVar5 + uVar11;
            piVar7 = (int *)((long)piVar9 + (uVar13 * 4 & 0xffffffffffffffe0));
            uVar12 = uVar11;
            do {
              puVar1 = (undefined8 *)((long)piVar5 + lVar4);
              uVar14 = *puVar1;
              uVar16 = puVar1[3];
              uVar15 = puVar1[2];
              puVar2 = (undefined8 *)((long)piVar9 + lVar4);
              uVar12 = uVar12 - 8;
              lVar4 = lVar4 + 0x20;
              puVar2[1] = puVar1[1];
              *puVar2 = uVar14;
              puVar2[3] = uVar16;
              puVar2[2] = uVar15;
            } while (uVar12 != 0);
            if (uVar13 == uVar11) {
              return;
            }
          }
          do {
            piVar5 = piVar8 + 1;
            *piVar7 = *piVar8;
            piVar8 = piVar5;
            piVar7 = piVar7 + 1;
          } while (piVar6 != piVar5);
          return;
        }
        iVar3 = *piVar5;
        if (*(float *)(*(long *)*param_3 + (long)iVar3 * 4) <
            *(float *)(*(long *)*param_3 + (long)*piVar7 * 4)) {
          *piVar9 = *piVar7;
          piVar7 = piVar7 + 1;
        }
        else {
          piVar5 = piVar5 + 1;
          *piVar9 = iVar3;
        }
        param_5 = piVar9 + 1;
      } while (piVar5 != piVar6);
      piVar9 = piVar9 + 1;
      if (piVar7 != param_2) {
        uVar13 = (long)param_2 + (-4 - (long)piVar7);
        piVar5 = piVar9;
        if (uVar13 < 0x1c) {
          piVar6 = piVar7;
        }
        else if ((piVar9 < (int *)((long)piVar7 + (uVar13 & 0xfffffffffffffffc) + 4)) &&
                (piVar7 < piVar9 + (uVar13 >> 2) + 1)) {
          piVar6 = piVar7;
        }
        else {
          uVar13 = (uVar13 >> 2) + 1;
          uVar11 = uVar13 & 0x7ffffffffffffff8;
          lVar4 = 0;
          piVar5 = (int *)((long)piVar9 + (uVar13 * 4 & 0xffffffffffffffe0));
          piVar6 = piVar7 + uVar11;
          uVar12 = uVar11;
          do {
            puVar1 = (undefined8 *)((long)piVar7 + lVar4);
            uVar14 = *puVar1;
            uVar16 = puVar1[3];
            uVar15 = puVar1[2];
            puVar2 = (undefined8 *)((long)piVar9 + lVar4);
            uVar12 = uVar12 - 8;
            lVar4 = lVar4 + 0x20;
            puVar2[1] = puVar1[1];
            *puVar2 = uVar14;
            puVar2[3] = uVar16;
            puVar2[2] = uVar15;
          } while (uVar12 != 0);
          if (uVar13 == uVar11) {
            return;
          }
        }
        do {
          piVar7 = piVar6 + 1;
          *piVar5 = *piVar6;
          piVar6 = piVar7;
          piVar5 = piVar5 + 1;
        } while (param_2 != piVar7);
      }
    }
  }
  return;
}

