// rea decompile_all
// name: FUN_004655fc
// address: 0x4655fc
// body: available
// range: 0x4655fc-0x46587f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004655fc(uint *param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  long lVar7;
  long lVar8;
  
  uVar3 = 1;
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    goto code_r0x00465870;
  case 2:
    uVar3 = *param_1;
    if ((int)param_2[-1] < (int)uVar3) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar3;
    }
    break;
  case 3:
    uVar3 = *param_1;
    uVar5 = param_1[1];
    uVar1 = param_2[-1];
    if ((int)uVar5 < (int)uVar3) {
      if ((int)uVar1 < (int)uVar5) {
        *param_1 = uVar1;
      }
      else {
        *param_1 = uVar5;
        param_1[1] = uVar3;
        if ((int)uVar3 <= (int)param_2[-1]) break;
        param_1[1] = param_2[-1];
      }
      param_2[-1] = uVar3;
    }
    else if ((int)uVar1 < (int)uVar5) {
      param_1[1] = uVar1;
      param_2[-1] = uVar5;
      uVar3 = *param_1;
      if ((int)param_1[1] < (int)uVar3) {
        *param_1 = param_1[1];
        param_1[1] = uVar3;
      }
    }
    break;
  case 4:
    uVar3 = *param_1;
    uVar5 = param_1[1];
    uVar1 = param_1[2];
    if ((int)uVar5 < (int)uVar3) {
      if ((int)uVar1 < (int)uVar5) {
        *param_1 = uVar1;
      }
      else {
        *param_1 = uVar5;
        param_1[1] = uVar3;
        if ((int)uVar3 <= (int)uVar1) goto LAB_00465818;
        param_1[1] = uVar1;
      }
      param_1[2] = uVar3;
      uVar5 = uVar3;
    }
    else if ((int)uVar1 < (int)uVar5) {
      param_1[1] = uVar1;
      param_1[2] = uVar5;
      if ((int)uVar1 < (int)uVar3) {
        *param_1 = uVar1;
        param_1[1] = uVar3;
      }
    }
    else {
LAB_00465818:
      uVar5 = uVar1;
    }
    if ((int)param_2[-1] < (int)uVar5) {
      param_1[2] = param_2[-1];
      param_2[-1] = uVar5;
      uVar3 = param_1[1];
      uVar5 = param_1[2];
      if ((int)uVar5 < (int)uVar3) {
        uVar1 = *param_1;
        param_1[1] = uVar5;
        param_1[2] = uVar3;
        if ((int)uVar5 < (int)uVar1) {
          *param_1 = uVar5;
          param_1[1] = uVar1;
        }
      }
    }
    break;
  case 5:
    FUN_00465470(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1,param_3);
    break;
  default:
    uVar5 = *param_1;
    uVar3 = param_1[1];
    uVar1 = param_1[2];
    if ((int)uVar3 < (int)uVar5) {
      if ((int)uVar1 < (int)uVar3) {
        *param_1 = uVar1;
      }
      else {
        *param_1 = uVar3;
        param_1[1] = uVar5;
        if ((int)uVar5 <= (int)uVar1) goto LAB_00465758;
        param_1[1] = uVar1;
      }
      param_1[2] = uVar5;
      uVar3 = uVar5;
    }
    else if ((int)uVar1 < (int)uVar3) {
      param_1[1] = uVar1;
      param_1[2] = uVar3;
      if ((int)uVar1 < (int)uVar5) {
        *param_1 = uVar1;
        param_1[1] = uVar5;
      }
    }
    else {
LAB_00465758:
      uVar3 = uVar1;
    }
    if (param_1 + 3 != param_2) {
      uVar5 = 0;
      lVar7 = 0xc;
      puVar6 = param_1 + 3;
      do {
        uVar1 = *puVar6;
        if ((int)uVar1 < (int)uVar3) {
          lVar8 = lVar7;
          do {
            lVar2 = lVar8 + -4;
            *(uint *)((long)param_1 + lVar8) = uVar3;
            if (lVar2 == 0) {
              puVar4 = param_1;
              goto LAB_004657ac;
            }
            uVar3 = *(uint *)((long)param_1 + lVar8 + -8);
            lVar8 = lVar2;
          } while ((int)uVar1 < (int)uVar3);
          puVar4 = (uint *)((long)param_1 + lVar2);
LAB_004657ac:
          uVar5 = uVar5 + 1;
          *puVar4 = uVar1;
          if (uVar5 == 8) {
            uVar3 = 0;
            uVar5 = (uint)(puVar6 + 1 == param_2);
            goto LAB_00465868;
          }
        }
        if (puVar6 + 1 == param_2) break;
        uVar3 = *puVar6;
        lVar7 = lVar7 + 4;
        puVar6 = puVar6 + 1;
      } while( true );
    }
    uVar3 = 1;
LAB_00465868:
    uVar3 = uVar3 | uVar5;
    goto code_r0x00465870;
  }
  uVar3 = 1;
code_r0x00465870:
  return uVar3 & 1;
}

