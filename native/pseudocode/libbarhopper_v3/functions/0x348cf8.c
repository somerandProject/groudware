// rea decompile_all
// name: FUN_00348cf8
// address: 0x348cf8
// body: available
// range: 0x348cf8-0x348f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00348cf8(byte *param_1,int *param_2,undefined8 param_3,uint param_4,undefined8 param_5,
            uint *param_6,uint param_7,int *param_8,int *param_9)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  
  if ((int)param_4 < 1) {
    *param_9 = *param_9 + (uint)*param_1;
    if (param_4 == 0) {
      return 1;
    }
    do {
      lVar3 = (long)(int)param_4;
      do {
        lVar5 = lVar3 + -1;
        if (lVar3 < 1) {
          return 1;
        }
        bVar2 = param_2[lVar5] == param_8[lVar5] + 1;
        iVar1 = 0;
        if (!bVar2) {
          iVar1 = param_8[lVar5] + 1;
        }
        param_8[lVar5] = iVar1;
        lVar3 = lVar5;
      } while (bVar2);
      *param_9 = *param_9 + (uint)*param_1;
    } while( true );
  }
  uVar10 = (ulong)param_4;
  memset(param_8,0,uVar10 << 2);
  if (param_6 == (uint *)0x0) {
    uVar4 = 0;
    lVar3 = 0;
    do {
      do {
        piVar6 = param_2 + uVar4;
        piVar7 = param_8 + uVar4;
        uVar4 = uVar4 + 1;
        lVar3 = (long)*piVar7 + lVar3 * *piVar6;
      } while (uVar4 != uVar10);
      lVar5 = 0;
      piVar6 = param_2;
      piVar7 = param_8;
      uVar4 = uVar10;
      do {
        uVar4 = uVar4 - 1;
        lVar5 = (long)*piVar7 + lVar5 * *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      } while (uVar4 != 0);
      param_9[lVar5] = param_9[lVar5] + (uint)param_1[lVar3];
      uVar4 = uVar10;
      do {
        if ((long)uVar4 < 1) {
          return 1;
        }
        bVar2 = param_2[uVar4 - 1] == param_8[uVar4 - 1] + 1;
        iVar1 = 0;
        if (!bVar2) {
          iVar1 = param_8[uVar4 - 1] + 1;
        }
        param_8[uVar4 - 1] = iVar1;
        uVar4 = uVar4 - 1;
      } while (bVar2);
      uVar4 = 0;
      lVar3 = 0;
    } while( true );
  }
  uVar4 = 0;
  lVar3 = 0;
  do {
    do {
      piVar6 = param_2 + uVar4;
      piVar7 = param_8 + uVar4;
      uVar4 = uVar4 + 1;
      lVar3 = (long)*piVar7 + lVar3 * *piVar6;
    } while (uVar4 != uVar10);
    if ((int)param_7 < 1) {
      lVar5 = 0;
      piVar6 = param_2;
      piVar7 = param_8;
      uVar4 = uVar10;
      do {
        uVar4 = uVar4 - 1;
        lVar5 = (long)*piVar7 + lVar5 * *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      } while (uVar4 != 0);
    }
    else {
      uVar4 = 0;
      lVar5 = 0;
      do {
        puVar8 = param_6;
        uVar9 = (ulong)param_7;
        do {
          if (uVar4 == *puVar8) goto LAB_00348d84;
          uVar9 = uVar9 - 1;
          puVar8 = puVar8 + 1;
        } while (uVar9 != 0);
        lVar5 = (long)param_8[uVar4] + lVar5 * param_2[uVar4];
LAB_00348d84:
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar10);
    }
    param_9[lVar5] = param_9[lVar5] + (uint)param_1[lVar3];
    uVar4 = uVar10;
    do {
      if ((long)uVar4 < 1) {
        return 1;
      }
      bVar2 = param_2[uVar4 - 1] == param_8[uVar4 - 1] + 1;
      iVar1 = 0;
      if (!bVar2) {
        iVar1 = param_8[uVar4 - 1] + 1;
      }
      param_8[uVar4 - 1] = iVar1;
      uVar4 = uVar4 - 1;
    } while (bVar2);
    uVar4 = 0;
    lVar3 = 0;
  } while( true );
}

