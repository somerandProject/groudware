// rea decompile_all
// name: FUN_001c1874
// address: 0x1c1874
// body: available
// range: 0x1c1874-0x1c1acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c1874(long param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  uint *puVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  byte local_bc [4];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  long local_a0 [3];
  undefined8 local_88;
  ulong local_80;
  undefined8 local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_58 [8];
  
  FUN_001c240c(auStack_70,param_1,param_2);
  uVar6 = FUN_001c2414(auStack_70);
  if ((uVar6 & 1) == 0) {
    uVar9 = 0;
  }
  else {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_001c2570(auStack_70,&local_88);
    iVar11 = *(int *)(param_1 + 4);
    if (iVar11 < 3) {
      puVar7 = (uint *)FUN_001c9578();
    }
    else if (iVar11 < 9) {
      puVar7 = (uint *)thunk_FUN_001c94d0();
    }
    else if (iVar11 < 0x17) {
      puVar7 = (uint *)FUN_001c95d0();
    }
    else {
      puVar7 = (uint *)FUN_001c9624();
    }
    uVar3 = *puVar7;
    uVar1 = *(uint *)(param_1 + 8);
    uVar6 = 0;
    if ((long)(int)uVar3 != 0) {
      uVar6 = local_80 / (ulong)(long)(int)uVar3;
    }
    iVar11 = (int)uVar6;
    if (iVar11 < (int)uVar1) {
      uVar9 = 0;
    }
    else {
      iVar10 = (int)local_80 - iVar11 * uVar3;
      FUN_001bdb2c(local_a0,(long)iVar11);
      uVar6 = uVar6 & 0xffffffff;
      uVar12 = 0;
      if (iVar11 < 1) {
        uVar6 = 0;
      }
      for (; uVar6 != uVar12; uVar12 = uVar12 + 1) {
        uVar5 = FUN_001c88b8(&local_88,iVar10,uVar3);
        iVar10 = iVar10 + uVar3;
        *(undefined4 *)(local_a0[0] + uVar12 * 4) = uVar5;
      }
      FUN_001c9d70(auStack_58,puVar7);
      uVar6 = FUN_001c9d78(auStack_58,iVar11 - uVar1,local_a0);
      if ((uVar6 & 1) == 0) {
        uVar9 = 0;
      }
      else {
        uVar4 = -1 << (ulong)(uVar3 & 0x1f);
        local_b8 = 0;
        uStack_b0 = 0;
        local_a8 = 0;
        FUN_001c1ad0(&local_b8,(long)(int)(uVar1 * uVar3));
        for (uVar6 = 0; uVar6 != (uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)); uVar6 = uVar6 + 1) {
          uVar9 = 0;
          uVar2 = *(uint *)(local_a0[0] + uVar6 * 4);
          if ((uVar2 == 0) || (uVar2 == ~uVar4)) goto LAB_001c1a8c;
          uVar8 = uVar3;
          if (uVar2 == 1 || uVar2 == -uVar4 - 2) {
            for (uVar8 = uVar3 - 1 & ((int)(uVar3 - 1) >> 0x1f ^ 0xffffffffU); uVar8 != 0;
                uVar8 = uVar8 - 1) {
              local_bc[0] = 1 < (int)uVar2;
              FUN_001c1b60(&local_b8,local_bc);
            }
          }
          else {
            while (0 < (int)uVar8) {
              local_bc[0] = (byte)(uVar2 >> (ulong)(uVar8 - 1 & 0x1f)) & 1;
              FUN_001c1b60(&local_b8,local_bc);
              uVar8 = uVar8 - 1;
            }
          }
        }
        uVar6 = FUN_001c21cc(&local_b8,param_3,param_4);
        if ((uVar6 & 1) == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 1;
          *param_4 = 0x1000;
        }
LAB_001c1a8c:
        FUN_001c1bd4(&local_b8);
      }
      FUN_001ab8ec(auStack_58);
      FUN_001ab3e8(local_a0);
    }
    FUN_001c1bd4(&local_88);
  }
  return uVar9;
}

