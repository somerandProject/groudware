// rea decompile_all
// name: FUN_001d00a0
// address: 0x1d00a0
// body: available
// range: 0x1d00a0-0x1d02ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d00a0(char *param_1,long param_2,undefined8 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  long local_b8;
  long lStack_b0;
  undefined1 auStack_a0 [56];
  long local_68;
  long lStack_60;
  
  puVar1 = (uint *)(param_1 + 8);
  if (*param_1 != '\0') {
    puVar1 = (uint *)(param_1 + 4);
  }
  uVar2 = *puVar1;
  FUN_001c6ccc(&local_68);
  FUN_001ce258(auStack_a0);
  for (uVar10 = 0; uVar10 != (uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)); uVar10 = uVar10 + 1) {
    piVar4 = (int *)FUN_001c3a34(param_1,uVar10);
    if (-1 < *piVar4) {
      FUN_001d0300(piVar4,param_2,&local_68);
      FUN_001ce274(piVar4,auStack_a0);
      FUN_001c6ccc(&local_b8);
      FUN_001d0300(auStack_a0,param_2,&local_b8);
      for (uVar11 = 0; uVar11 < (ulong)((lStack_b0 - local_b8) / 0x60); uVar11 = uVar11 + 1) {
        lVar8 = local_b8 + (long)(int)uVar11 * 0x60;
        lVar6 = 0;
        uVar7 = 0;
        while (lVar9 = *(long *)(lVar8 + 0x38),
              uVar7 < (ulong)(*(long *)(lVar8 + 0x40) - lVar9 >> 3)) {
          uVar7 = uVar7 + 1;
          piVar4 = (int *)(param_1 + 4);
          if (*param_1 != '\0') {
            piVar4 = (int *)(param_1 + 8);
          }
          *(float *)(lVar9 + lVar6) = ((float)*piVar4 - *(float *)(lVar9 + lVar6)) + -1.0;
          lVar6 = lVar6 + 8;
        }
        FUN_001c6d40(&local_68,local_b8 + (long)(int)uVar11 * 0x60);
      }
      thunk_FUN_001c74dc(&local_b8);
    }
  }
  lVar6 = 0;
  uVar11 = 0;
  do {
    if ((ulong)((lStack_60 - local_68) / 0x60) <= uVar11) {
      FUN_001cddec(auStack_a0);
      thunk_FUN_001c74dc(&local_68);
      return;
    }
    iVar3 = *(int *)(local_68 + (lVar6 >> 0x20) * 0x60);
    iVar5 = 1;
    switch(iVar3) {
    case 1:
      iVar5 = *(int *)(param_2 + 0x20);
      break;
    case 2:
      iVar5 = *(int *)(param_2 + 0x24);
      break;
    case 3:
    case 5:
    case 6:
    case 7:
      break;
    case 4:
      iVar5 = *(int *)(param_2 + 0x28);
      break;
    case 8:
      iVar5 = *(int *)(param_2 + 0x30);
      break;
    default:
      if (iVar3 == 0x20) {
LAB_001d0260:
        iVar5 = *(int *)(param_2 + 0x14);
      }
      else if (iVar3 == 0x40) {
        iVar5 = *(int *)(param_2 + 0x18);
      }
      else if (iVar3 == 0x80) {
        iVar5 = *(int *)(param_2 + 0x2c);
      }
      else if (iVar3 == 0x400) {
        iVar5 = *(int *)(param_2 + 0x1c);
      }
      else if (iVar3 == 0x200) goto LAB_001d0260;
    }
    if (iVar5 <= *(int *)(local_68 + (lVar6 >> 0x20) * 0x60 + 0x50)) {
      FUN_001c6d40(param_3);
    }
    uVar11 = uVar11 + 1;
    lVar6 = lVar6 + 0x100000000;
  } while( true );
}

