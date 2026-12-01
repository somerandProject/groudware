// rea decompile_all
// name: FUN_0048fd04
// address: 0x48fd04
// body: available
// range: 0x48fd04-0x48fff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x48ff18 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0048fd04(undefined8 param_1,long *param_2,uint *param_3,uint param_4,long param_5)

{
  byte bVar1;
  uint uVar2;
  long *plVar3;
  char *param2;
  char *param3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (0xc < (param_4 & 0xf)) {
switchD_0048fe58_default:
    param2 = "getEncodedP";
    param3 = "unknown pointer encoding";
    goto LAB_0048ff08;
  }
  puVar4 = (uint *)*param_2;
  switch(param_4 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    puVar6 = puVar4 + 2;
    plVar3 = *(long **)puVar4;
    break;
  case 1:
    uVar8 = 0;
    plVar3 = (long *)0x0;
    puVar6 = puVar4;
    do {
      if (param_3 == puVar6) {
        param2 = "getULEB128";
        param3 = "truncated uleb128 expression";
        goto LAB_0048ff08;
      }
      if (0x3f < uVar8) {
LAB_0048fe94:
        param2 = "getULEB128";
        param3 = "malformed uleb128 expression";
        goto LAB_0048ff08;
      }
      uVar2 = *puVar6;
      uVar9 = (ulong)(byte)uVar2 & 0x7f;
      uVar7 = uVar9 << (uVar8 & 0x3f);
      if (uVar7 >> (uVar8 & 0x3f) != uVar9) goto LAB_0048fe94;
      plVar3 = (long *)(uVar7 | (ulong)plVar3);
      uVar8 = uVar8 + 7;
      puVar6 = (uint *)((long)puVar6 + 1);
    } while ((char)(byte)uVar2 < '\0');
    break;
  case 2:
    puVar6 = (uint *)((long)puVar4 + 2);
    plVar3 = (long *)(ulong)(ushort)*puVar4;
    break;
  case 3:
    puVar6 = puVar4 + 1;
    plVar3 = (long *)(ulong)*puVar4;
    break;
  default:
    goto switchD_0048fe58_default;
  case 9:
    uVar8 = 0;
    uVar7 = 0;
    puVar5 = puVar4;
    do {
      if (param_3 == puVar5) {
        param2 = "getSLEB128";
        param3 = "truncated sleb128 expression";
        goto LAB_0048ff08;
      }
      puVar6 = (uint *)((long)puVar5 + 1);
      bVar1 = (byte)*puVar5;
      uVar7 = ((ulong)bVar1 & 0x7f) << (uVar8 & 0x3f) | uVar7;
      uVar8 = uVar8 + 7;
      puVar5 = puVar6;
    } while ((char)bVar1 < '\0');
    uVar9 = -1L << (uVar8 & 0x3f);
    if (((uint)((int)uVar8 - 7U < 0x39) & (bVar1 & 0x40) >> 6) == 0) {
      uVar9 = 0;
    }
    plVar3 = (long *)(uVar7 | uVar9);
    break;
  case 10:
    puVar6 = (uint *)((long)puVar4 + 2);
    plVar3 = (long *)(long)(short)*puVar4;
    break;
  case 0xb:
    puVar6 = puVar4 + 1;
    plVar3 = (long *)(long)(int)*puVar4;
  }
  param_4 = param_4 & 0xff;
  *param_2 = (long)puVar6;
  switch(param_4 >> 4 & 7) {
  case 1:
    plVar3 = (long *)((long)plVar3 + (long)puVar4);
  case 0:
    if (param_4 >> 7 != 0) {
LAB_0048fe6c:
      plVar3 = (long *)*plVar3;
    }
    return plVar3;
  case 2:
    param2 = "getEncodedP";
    param3 = "DW_EH_PE_textrel pointer encoding not supported";
    break;
  case 3:
    if (param_5 == 0) {
      param2 = "getEncodedP";
      param3 = "DW_EH_PE_datarel is invalid with a datarelBase of 0";
      break;
    }
    plVar3 = (long *)((long)plVar3 + param_5);
    if (param_4 >> 7 == 0) {
      return plVar3;
    }
    goto LAB_0048fe6c;
  case 4:
    param2 = "getEncodedP";
    param3 = "DW_EH_PE_funcrel pointer encoding not supported";
    break;
  case 5:
    param2 = "getEncodedP";
    param3 = "DW_EH_PE_aligned pointer encoding not supported";
    break;
  default:
    goto switchD_0048fe58_default;
  }
LAB_0048ff08:
  fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"libunwind: %s - %s\n",param2,param3);
  fflush((FILE *)absl::leak_check_internal::DoIgnoreLeak);
                    /* WARNING: Subroutine does not return */
  abort();
}

