// rea decompile_all
// name: FUN_00223fd0
// address: 0x223fd0
// body: available
// range: 0x223fd0-0x22420b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00223fd0(long *param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  long *plVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long local_40;
  uint local_38;
  
  plVar5 = (long *)*param_2;
  lVar8 = *plVar5;
  if (plVar5 == (long *)*param_1) {
    lVar8 = FUN_00224570(param_1,lVar8);
    plVar5 = (long *)*param_1;
    *(long **)(lVar8 + 0x100) = plVar5;
    *(undefined1 *)(plVar5 + 1) = 0;
    *plVar5 = lVar8;
    *param_1 = lVar8;
  }
  else {
    bVar1 = *(byte *)(plVar5 + 1);
    uVar6 = (ulong)bVar1;
    if (uVar6 != 0) {
      lVar9 = *(long *)(lVar8 + uVar6 * 8 + 0xf8);
      bVar2 = *(byte *)(lVar9 + 10);
      if (bVar2 < 6) {
        uVar3 = 6 - bVar2 >> ((int)param_2[1] < 6);
        if ((int)uVar3 < 2) {
          uVar3 = 1;
        }
        if ((int)uVar3 <= (int)param_2[1] || uVar3 + bVar2 < 6) {
          FUN_002242b4(lVar9,uVar3,plVar5,param_1);
          iVar7 = (int)param_2[1] - uVar3;
          *(int *)(param_2 + 1) = iVar7;
          if (iVar7 < 0) {
            bVar1 = *(byte *)(lVar9 + 10);
            *param_2 = lVar9;
            *(uint *)(param_2 + 1) = iVar7 + (uint)bVar1 + 1;
            return;
          }
          return;
        }
      }
    }
    if ((uint)bVar1 < (uint)*(byte *)(lVar8 + 10)) {
      lVar9 = *(long *)(lVar8 + uVar6 * 8 + 0x108);
      bVar2 = *(byte *)(lVar9 + 10);
      if (bVar2 < 6) {
        iVar7 = 1;
        if (0 < (int)param_2[1]) {
          iVar7 = 2;
        }
        cVar4 = '\0';
        if (iVar7 != 0) {
          cVar4 = (char)((int)(char)('\x06' - bVar2) / iVar7);
        }
        iVar7 = (int)cVar4;
        if (iVar7 < 2) {
          iVar7 = 1;
        }
        if ((int)param_2[1] <= (int)((uint)*(byte *)((long)plVar5 + 10) - iVar7) ||
            iVar7 + (uint)bVar2 < 6) {
          FUN_00224408(plVar5,iVar7,lVar9,param_1);
          if ((int)(uint)*(byte *)(*param_2 + 10) < (int)param_2[1]) {
            *(uint *)(param_2 + 1) = (int)param_2[1] + ~(uint)*(byte *)(*param_2 + 10);
            *param_2 = lVar9;
            return;
          }
          return;
        }
      }
    }
    if (*(byte *)(lVar8 + 10) == 6) {
      local_40 = lVar8;
      local_38 = (uint)bVar1;
      FUN_00223fd0(param_1,&local_40);
    }
  }
  if (*(char *)(*param_2 + 0xb) == '\0') {
    lVar8 = FUN_00224570(param_1,lVar8);
    FUN_002245e0(*param_2,(int)param_2[1],lVar8,param_1);
  }
  else {
    lVar8 = FUN_002245a4(param_1,lVar8);
    FUN_002245e0(*param_2,(int)param_2[1],lVar8,param_1);
    if (param_1[1] == *param_2) {
      param_1[1] = lVar8;
    }
  }
  if ((int)(uint)*(byte *)(*param_2 + 10) < (int)param_2[1]) {
    *(uint *)(param_2 + 1) = (int)param_2[1] + ~(uint)*(byte *)(*param_2 + 10);
    *param_2 = lVar8;
  }
  return;
}

