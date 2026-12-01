// rea decompile_all
// name: FUN_001d5040
// address: 0x1d5040
// body: available
// range: 0x1d5040-0x1d52c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d5278 to 0x1d52c8 FUN_001d52c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1d52c4 to 0x1d5350 FUN_001d5350 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d5040(byte *param_1,byte *param_2,byte *param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  do {
    pbVar9 = param_3 + -1;
    while( true ) {
      if (param_3 == param_2) {
        return;
      }
      uVar5 = (long)param_3 - (long)param_1;
      if (uVar5 < 2) {
        return;
      }
      if (uVar5 == 3) {
        FUN_001d52c8(param_1,param_1 + 1,pbVar9,param_4);
        return;
      }
      if (uVar5 == 2) {
        bVar2 = *param_1;
        if ((int)(uint)param_3[-1] < (int)(char)bVar2) {
          *param_1 = param_3[-1];
          param_3[-1] = bVar2;
        }
        return;
      }
      if ((long)uVar5 < 8) {
        FUN_001d5350(param_1,param_3,param_4);
        return;
      }
      pbVar6 = param_1 + (uVar5 >> 1);
      iVar4 = FUN_001d52c8(param_1,pbVar6,pbVar9,param_4);
      bVar2 = *param_1;
      pbVar10 = pbVar9;
      if ((char)bVar2 < (char)*pbVar6) break;
      pbVar7 = param_3 + -2;
      while (pbVar10 = pbVar7, param_1 != pbVar10) {
        pbVar7 = pbVar10 + -1;
        if ((char)*pbVar10 < (char)*pbVar6) {
          *param_1 = *pbVar10;
          *pbVar10 = bVar2;
          iVar4 = iVar4 + 1;
          goto LAB_001d5174;
        }
      }
      if ((int)(char)bVar2 < (int)(char)*pbVar9) {
        pbVar6 = param_1 + 1;
      }
      else {
        pbVar6 = param_1 + 2;
        while( true ) {
          if (param_3 == pbVar6) {
            return;
          }
          bVar3 = pbVar6[-1];
          if ((int)(char)bVar2 < (int)(uint)bVar3) break;
          pbVar6 = pbVar6 + 1;
        }
        pbVar6[-1] = *pbVar9;
        *pbVar9 = bVar3;
      }
      if (pbVar6 == pbVar9) {
        return;
      }
      pbVar10 = pbVar9;
      while( true ) {
        do {
          pbVar7 = pbVar6;
          pbVar6 = pbVar7 + 1;
          bVar2 = *pbVar7;
        } while ((char)bVar2 <= (char)*param_1);
        do {
          pbVar10 = pbVar10 + -1;
        } while ((char)*param_1 < (char)*pbVar10);
        if (pbVar10 <= pbVar7) break;
        *pbVar7 = *pbVar10;
        *pbVar10 = bVar2;
      }
      param_1 = pbVar7;
      if (param_2 < pbVar7) {
        return;
      }
    }
LAB_001d5174:
    pbVar9 = param_1 + 1;
    if (pbVar9 < pbVar10) {
      pbVar8 = pbVar9;
      while( true ) {
        pbVar7 = pbVar8 + -1;
        do {
          pbVar8 = pbVar7;
          pbVar7 = pbVar8 + 1;
          bVar2 = *pbVar7;
        } while ((char)bVar2 < (char)*pbVar6);
        pbVar8 = pbVar8 + 2;
        do {
          pbVar10 = pbVar10 + -1;
        } while ((char)*pbVar6 <= (char)*pbVar10);
        if (pbVar10 <= pbVar7) break;
        *pbVar7 = *pbVar10;
        *pbVar10 = bVar2;
        iVar4 = iVar4 + 1;
        pbVar1 = pbVar10;
        if (pbVar6 != pbVar7) {
          pbVar1 = pbVar6;
        }
        pbVar6 = pbVar1;
      }
    }
    else {
      pbVar7 = pbVar9;
    }
    if (pbVar7 != pbVar6) {
      bVar2 = *pbVar7;
      if ((char)*pbVar6 < (char)bVar2) {
        iVar4 = iVar4 + 1;
        *pbVar7 = *pbVar6;
        *pbVar6 = bVar2;
      }
    }
    if (pbVar7 == param_2) {
      return;
    }
    if (iVar4 == 0) {
      pbVar6 = pbVar7;
      if (param_2 < pbVar7) {
        do {
          if (pbVar7 == pbVar9) {
            return;
          }
          bVar2 = *pbVar9;
          pbVar6 = pbVar9 + -1;
          pbVar9 = pbVar9 + 1;
        } while ((int)(uint)*pbVar6 <= (int)(char)bVar2);
      }
      else {
        do {
          pbVar9 = pbVar6 + 1;
          if (param_3 == pbVar9) {
            return;
          }
          bVar2 = *pbVar6;
          pbVar6 = pbVar9;
        } while ((int)(uint)bVar2 <= (int)(char)*pbVar9);
      }
    }
    if (pbVar7 <= param_2) {
      param_1 = pbVar7 + 1;
      pbVar7 = param_3;
    }
    param_3 = pbVar7;
  } while( true );
}

