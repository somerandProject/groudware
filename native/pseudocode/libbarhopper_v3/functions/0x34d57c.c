// rea decompile_all
// name: FUN_0034d57c
// address: 0x34d57c
// body: available
// range: 0x34d57c-0x34d77b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0034d57c(undefined1 *param_1,int *param_2,undefined8 param_3,uint param_4,undefined8 param_5,
            uint *param_6,uint param_7,int *param_8,code *param_9,undefined1 *param_10)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  
  if ((int)param_4 < 1) {
    uVar3 = (*param_9)(*param_10,*param_1);
    *param_10 = uVar3;
    if (param_4 != 0) {
      lVar4 = (long)(int)param_4;
      do {
        do {
          lVar10 = lVar4 + -1;
          if (lVar4 < 1) {
            return 1;
          }
          bVar2 = param_2[lVar10] == param_8[lVar10] + 1;
          iVar1 = 0;
          if (!bVar2) {
            iVar1 = param_8[lVar10] + 1;
          }
          param_8[lVar10] = iVar1;
          lVar4 = lVar10;
        } while (bVar2);
        uVar3 = (*param_9)(*param_10,*param_1);
        *param_10 = uVar3;
        lVar4 = (long)(int)param_4;
      } while (param_4 != 0);
    }
    return 1;
  }
  uVar11 = (ulong)param_4;
  memset(param_8,0,uVar11 << 2);
  uVar5 = 0;
  lVar4 = 0;
  do {
    do {
      piVar6 = param_2 + uVar5;
      piVar8 = param_8 + uVar5;
      uVar5 = uVar5 + 1;
      lVar4 = (long)*piVar8 + lVar4 * *piVar6;
    } while (uVar5 != uVar11);
    if (param_6 == (uint *)0x0) {
      lVar10 = 0;
      piVar6 = param_2;
      piVar8 = param_8;
      uVar5 = uVar11;
      do {
        uVar5 = uVar5 - 1;
        lVar10 = (long)*piVar8 + lVar10 * *piVar6;
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar5 != 0);
    }
    else if ((int)param_7 < 1) {
      lVar10 = 0;
      piVar6 = param_2;
      piVar8 = param_8;
      uVar5 = uVar11;
      do {
        uVar5 = uVar5 - 1;
        lVar10 = (long)*piVar8 + lVar10 * *piVar6;
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar5 != 0);
    }
    else {
      uVar5 = 0;
      lVar10 = 0;
      do {
        puVar7 = param_6;
        uVar9 = (ulong)param_7;
        do {
          if (uVar5 == *puVar7) goto LAB_0034d620;
          uVar9 = uVar9 - 1;
          puVar7 = puVar7 + 1;
        } while (uVar9 != 0);
        lVar10 = (long)param_8[uVar5] + lVar10 * param_2[uVar5];
LAB_0034d620:
        uVar5 = uVar5 + 1;
      } while (uVar5 != uVar11);
    }
    uVar3 = (*param_9)(param_10[lVar10],param_1[lVar4]);
    param_10[lVar10] = uVar3;
    uVar5 = uVar11;
    do {
      if ((long)uVar5 < 1) {
        return 1;
      }
      bVar2 = param_2[uVar5 - 1] == param_8[uVar5 - 1] + 1;
      iVar1 = 0;
      if (!bVar2) {
        iVar1 = param_8[uVar5 - 1] + 1;
      }
      param_8[uVar5 - 1] = iVar1;
      uVar5 = uVar5 - 1;
    } while (bVar2);
    uVar5 = 0;
    lVar4 = 0;
  } while( true );
}

