// rea decompile_all
// name: FUN_0024e63c
// address: 0x24e63c
// body: available
// range: 0x24e63c-0x24e8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0024e63c(long *param_1,long *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  int *piVar9;
  int *piVar10;
  byte local_98 [16];
  void *local_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 *local_58;
  undefined8 local_48;
  
  if (param_1[0xc] == 0) {
    iVar2 = 0;
  }
  else {
    local_58 = (undefined4 *)0x0;
    iVar2 = (**(code **)(param_1[1] + 8))(param_1[1],&local_58);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 6) = *local_58;
      lVar4 = FUN_00443298(*local_58);
      param_1[5] = lVar4;
      memcpy((void *)(lVar4 + 4),local_58 + 1,(long)(int)param_1[6] << 2);
      puVar5 = (undefined4 *)FUN_00443298((int)param_1[6]);
      param_1[0xe] = (long)puVar5;
      *puVar5 = 0;
      piVar10 = (int *)param_1[5];
      if (*piVar10 != 0) {
        lVar4 = (long)*piVar10 << 2;
        do {
          piVar10 = piVar10 + 1;
          iVar2 = *piVar10;
          iVar3 = (**(code **)(param_1[1] + 0x38))(param_1[1],iVar2,&local_60,&local_68);
          if (iVar3 != 0) {
            (**(code **)(param_1[1] + 0x28))
                      (param_1[1],"Couldn\'t get node and registration info for op: %d\n",iVar2);
            *(undefined4 *)param_1[0xe] = 0;
            return iVar3;
          }
          local_80 = 0;
          local_78 = 0;
          local_70 = (void *)0x0;
          uVar6 = (**(code **)(*param_1 + 0x18))
                            (param_1,param_1[1],local_60,local_68,iVar2,&local_80);
          if ((uVar6 & 1) == 0) {
            if (param_2 != (long *)0x0) {
              FUN_0043d61c(local_98,local_68);
              FUN_00486b7c(local_98,&DAT_00130d63);
              uVar6 = local_80 >> 1 & 0x7f;
              pvVar1 = (void *)((ulong)&local_80 | 1);
              if ((local_80 & 1) != 0) {
                uVar6 = local_78;
                pvVar1 = local_70;
              }
              FUN_00486318(local_98,pvVar1,uVar6);
              plVar7 = (long *)FUN_0024ff7c(param_2,&local_48,local_98);
              if (*plVar7 == 0) {
                puVar8 = (undefined8 *)FUN_004855e0(0x38);
                FUN_00485d68(puVar8 + 4,local_98);
                *puVar8 = 0;
                puVar8[1] = 0;
                puVar8[2] = local_48;
                *plVar7 = (long)puVar8;
                if (*(long *)*param_2 != 0) {
                  *param_2 = *(long *)*param_2;
                  puVar8 = (undefined8 *)*plVar7;
                }
                FUN_001c852c(param_2[1],puVar8);
                param_2[2] = param_2[2] + 1;
              }
              if ((local_98[0] & 1) != 0) {
                free(local_88);
              }
            }
          }
          else {
            piVar9 = (int *)param_1[0xe];
            iVar3 = *piVar9;
            *piVar9 = iVar3 + 1;
            piVar9[(long)iVar3 + 1] = iVar2;
          }
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
          lVar4 = lVar4 + -4;
        } while (lVar4 != 0);
      }
      iVar2 = 0;
      *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)param_1[0xe];
    }
    else {
      (**(code **)(param_1[1] + 0x28))(param_1[1],"Unable to get graph execution plan.\n");
    }
  }
  return iVar2;
}

