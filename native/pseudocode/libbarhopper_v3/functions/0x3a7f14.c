// rea decompile_all
// name: FUN_003a7f14
// address: 0x3a7f14
// body: available
// range: 0x3a7f14-0x3a817f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003a7f14(long param_1,undefined8 *param_2)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  long lVar15;
  int *piVar16;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar12 = *(long *)(param_1 + 0x18);
  piVar16 = (int *)param_2[4];
  local_68 = *param_2;
  lVar15 = *(long *)(**(long **)(lVar12 + 0x208) + (long)*piVar16 * 8);
  lVar14 = *(long *)(**(long **)(lVar12 + 0x208) + (long)piVar16[1] * 8);
  uVar6 = FUN_003a8180(param_1,lVar12,&local_68,lVar15,lVar15 + 0x108);
  if ((int)uVar6 == 0) {
    bVar4 = false;
    lVar1 = lVar14 + 0x120;
    do {
      uVar7 = FUN_003a7088(param_1,lVar15,(char)piVar16[2]);
      if ((uVar7 & 1) == 0) {
        if (bVar4) {
          local_68 = param_2[1];
          uVar6 = FUN_003a84b4(param_1,lVar14,lVar1,lVar12,&local_68);
          iVar5 = (int)uVar6;
        }
        else {
          local_68 = *param_2;
          local_70 = param_2[1];
          uVar6 = FUN_003a8654(param_1,lVar12,&local_68,lVar12,&local_70);
          iVar5 = (int)uVar6;
        }
        if (iVar5 == 0) {
          return 0;
        }
        return uVar6;
      }
      if (bVar4) {
        iVar5 = FUN_003a8318(param_1,lVar14,lVar1,lVar14,lVar14 + 0x108);
      }
      else {
        local_68 = *param_2;
        iVar5 = FUN_003a8180(param_1,lVar12,&local_68,lVar14,lVar14 + 0x108);
      }
      if (iVar5 != 0) {
        return 1;
      }
      uVar6 = FUN_00431bf4(lVar14);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      piVar3 = *(int **)(lVar14 + 0x128);
      for (piVar2 = *(int **)(lVar14 + 0x120); piVar2 != piVar3; piVar2 = piVar2 + 1) {
        lVar9 = (long)*piVar2;
        lVar11 = *(long *)(lVar14 + 8);
        pcVar13 = (char *)(lVar11 + lVar9 * 0x70 + 0x4c);
        if (*pcVar13 != '\0') {
          lVar8 = *(long *)(lVar11 + lVar9 * 0x70 + 0x40);
          if (lVar8 == 0) {
            pcVar10 = *(code **)(lVar14 + 0x50);
            uVar6 = 0x11b;
            pcVar13 = "t->delegate != nullptr";
          }
          else if (*(int *)(lVar11 + lVar9 * 0x70 + 0x48) == -1) {
            pcVar10 = *(code **)(lVar14 + 0x50);
            uVar6 = 0x11c;
            pcVar13 = "t->buffer_handle != kTfLiteNullBufferHandle";
          }
          else {
            pcVar10 = *(code **)(lVar8 + 0x10);
            if (pcVar10 != (code *)0x0) {
              iVar5 = (*pcVar10)(lVar14 + 0x28);
              if (iVar5 == 0) {
                *pcVar13 = '\0';
              }
              goto LAB_003a8080;
            }
            pcVar10 = *(code **)(lVar14 + 0x50);
            uVar6 = 0x11d;
            pcVar13 = "t->delegate->CopyFromBufferHandle != nullptr";
          }
          (*pcVar10)(lVar14 + 0x28,"%s:%d %s was not true.",
                     "./third_party/tensorflow/lite/core/subgraph.h",uVar6,pcVar13);
        }
LAB_003a8080:
      }
      uVar6 = FUN_003a8318(param_1,lVar14,lVar1,lVar15,lVar15 + 0x108);
      bVar4 = true;
    } while ((int)uVar6 == 0);
  }
  return uVar6;
}

