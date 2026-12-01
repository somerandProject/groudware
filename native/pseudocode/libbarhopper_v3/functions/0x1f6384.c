// rea decompile_all
// name: FUN_001f6384
// address: 0x1f6384
// body: available
// range: 0x1f6384-0x1f65ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f6384(long *param_1,long *param_2)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  byte bVar5;
  long *plVar6;
  int iVar7;
  long lVar8;
  undefined8 local_40;
  uint local_38;
  
  plVar6 = (long *)*param_2;
  lVar8 = *plVar6;
  if (plVar6 == (long *)*param_1) {
    lVar8 = FUN_001f6a88(param_1,lVar8);
    FUN_001f6ac4(lVar8,0,*param_1);
    *param_1 = lVar8;
  }
  else {
    bVar1 = *(byte *)(plVar6 + 1);
    if ((ulong)bVar1 != 0) {
      lVar4 = FUN_001f6214(lVar8);
      lVar4 = *(long *)(lVar4 + (ulong)bVar1 * 8 + -8);
      bVar1 = *(byte *)(lVar4 + 10);
      if (bVar1 < 0x3d) {
        uVar2 = 0x3d - bVar1 >> ((int)param_2[1] < 0x3d);
        if ((int)uVar2 < 2) {
          uVar2 = 1;
        }
        if (((int)uVar2 <= (int)param_2[1]) || (uVar2 + bVar1 < 0x3d)) {
          FUN_001f67d8(lVar4,uVar2,*param_2,param_1);
          iVar7 = (int)param_2[1] - uVar2;
          *(int *)(param_2 + 1) = iVar7;
          if (iVar7 < 0) {
            bVar1 = *(byte *)(lVar4 + 10);
            *param_2 = lVar4;
            *(uint *)(param_2 + 1) = iVar7 + (uint)bVar1 + 1;
            return;
          }
          return;
        }
      }
    }
    bVar1 = *(byte *)(*param_2 + 8);
    bVar5 = *(byte *)(lVar8 + 10);
    if (bVar1 < bVar5) {
      lVar4 = FUN_001f6214(lVar8);
      lVar4 = *(long *)(lVar4 + (ulong)bVar1 * 8 + 8);
      bVar1 = *(byte *)(lVar4 + 10);
      if (bVar1 < 0x3d) {
        iVar7 = 1;
        if (0 < (int)param_2[1]) {
          iVar7 = 2;
        }
        cVar3 = '\0';
        if (iVar7 != 0) {
          cVar3 = (char)((int)(char)('=' - bVar1) / iVar7);
        }
        iVar7 = (int)cVar3;
        if (iVar7 < 2) {
          iVar7 = 1;
        }
        if (((int)param_2[1] <= (int)((uint)*(byte *)(*param_2 + 10) - iVar7)) ||
           (iVar7 + (uint)bVar1 < 0x3d)) {
          FUN_001f692c(*param_2,iVar7,lVar4,param_1);
          if ((int)(uint)*(byte *)(*param_2 + 10) < (int)param_2[1]) {
            *(uint *)(param_2 + 1) = (int)param_2[1] + ~(uint)*(byte *)(*param_2 + 10);
            *param_2 = lVar4;
            return;
          }
          return;
        }
      }
      bVar5 = *(byte *)(lVar8 + 10);
    }
    if (bVar5 == 0x3d) {
      local_40 = *(undefined8 *)*param_2;
      local_38 = (uint)*(byte *)((undefined8 *)*param_2 + 1);
      FUN_001f6384(param_1,&local_40);
    }
  }
  if (*(char *)(*param_2 + 0xb) == '\0') {
    lVar8 = FUN_001f6a88(param_1,lVar8);
    FUN_001f6b24(*param_2,(int)param_2[1],lVar8,param_1);
  }
  else {
    lVar8 = FUN_001f6ae8(param_1,lVar8);
    FUN_001f6b24(*param_2,(int)param_2[1],lVar8,param_1);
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

