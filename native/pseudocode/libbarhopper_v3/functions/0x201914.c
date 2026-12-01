// rea decompile_all
// name: FUN_00201914
// address: 0x201914
// body: available
// range: 0x201914-0x201cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00201914(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4,
                 uint param_5)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  uint *puVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  ulong uVar15;
  uint *puVar16;
  undefined1 auVar17 [12];
  undefined8 local_210;
  undefined8 *puStack_208;
  undefined1 auStack_1e0 [8];
  undefined8 *local_1d8;
  undefined8 *puStack_1d0;
  long local_180;
  ulong local_178;
  undefined1 auStack_170 [32];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  long local_138;
  long local_c0;
  long lStack_b8;
  long local_88;
  long local_80;
  undefined8 local_78;
  
  if (-1 < (int)param_5) {
    plVar12 = *(long **)(*(long *)(param_4 + 8) + (ulong)param_5 * 8);
    if (*(long *)(param_4 + 0x58) != 0) {
      lVar4 = FUN_00200a40(param_4);
      lVar9 = *(long *)(param_4 + 0x60);
      iVar2 = (**(code **)(*plVar12 + 0x10))(plVar12);
      param_2 = 0x404c000000000000;
      uVar5 = FUN_002070ac((long *)(param_4 + 0x58),
                           (long)((double)iVar2 * 0.1 * 56.0 + (double)(ulong)(lVar4 - lVar9)));
      if ((uVar5 & 1) == 0) {
        return;
      }
    }
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_00200424(auStack_170);
    uVar3 = FUN_0022f868(plVar12,&local_150);
    FUN_002004ac(auStack_170,param_5,uVar3 & 1);
    lVar4 = 1;
    local_180 = **(long **)(param_4 + 0x20);
    local_178 = 0;
    while( true ) {
      if (local_c0 != lStack_b8) {
        if ((local_180 == *(long *)(param_4 + 0x28)) &&
           ((uint)local_178 == *(byte *)(*(long *)(param_4 + 0x28) + 10))) {
          lVar9 = -0x3fffffffffffffff;
        }
        else {
          uVar5 = *(ulong *)(local_180 + (long)(int)(uint)local_178 * 0x10 + 0x10);
          lVar9 = (uVar5 & uVar5 - 1) + 1;
        }
        if (lVar4 != lVar9) {
          FUN_001f9d44(auStack_1e0,lVar4);
          puVar1 = puStack_1d0;
          for (puVar13 = local_1d8; puVar1 != puVar13; puVar13 = puVar13 + 1) {
            uVar14 = *puVar13;
            puVar6 = (undefined8 *)FUN_00205168();
            *puVar6 = 0;
            puVar6[1] = 0;
            puVar7 = (uint *)FUN_0022f494(puVar6,1);
            *puVar7 = param_5;
            puVar7[1] = 1;
            local_210 = uVar14;
            puStack_208 = puVar6;
            auVar17 = FUN_002024b0((undefined8 *)(param_4 + 0x20),local_180,local_178 & 0xffffffff,
                                   &local_210);
            local_180 = auVar17._0_8_;
            local_178 = CONCAT44(local_178._4_4_,auVar17._8_4_);
            FUN_001f7f38(&local_180);
          }
          FUN_001f9d30(auStack_1e0);
        }
      }
      if ((local_180 == *(long *)(param_4 + 0x28)) &&
         ((uint)local_178 == *(byte *)(*(long *)(param_4 + 0x28) + 10))) break;
      lVar4 = local_180 + (long)(int)(uint)local_178 * 0x10;
      uVar5 = *(ulong *)(lVar4 + 0x10);
      puVar7 = *(uint **)(lVar4 + 0x18);
      if ((*puVar7 & 0xffffff) == 0) {
LAB_00201b84:
        if (local_c0 != lStack_b8) {
          puVar7 = (uint *)FUN_0022f494(puVar7,1);
          *puVar7 = param_5;
          puVar7[1] = 1;
        }
      }
      else {
        if ((char)puVar7[1] == '\0') {
          puVar10 = *(uint **)(puVar7 + 2);
        }
        else {
          puVar10 = puVar7 + 2;
        }
        uVar15 = (ulong)((*puVar7 & 0xffffff) - 1);
        if (puVar10[uVar15 * 4] != param_5) goto LAB_00201b84;
        FUN_00207990(DAT_004aca98,auStack_1e0,uVar5);
        if ((uVar5 - (uVar5 & -uVar5)) + 1 != local_138) {
          local_150 = FUN_00207d14(auStack_1e0);
          uStack_148 = param_2;
          local_140 = param_3;
        }
        FUN_00207cd4(auStack_1e0);
        FUN_002050a4();
        if ((char)puVar7[1] == '\0') {
          puVar7 = *(uint **)(puVar7 + 2);
        }
        else {
          puVar7 = puVar7 + 2;
        }
        puVar16 = puVar7 + uVar15 * 4 + 1;
        lVar4 = 0;
        puVar10 = puVar7 + uVar15 * 4 + 2;
        for (uVar11 = (ulong)(*puVar16 >> 1); uVar11 != 0; uVar11 = uVar11 - 1) {
          puVar8 = puVar10;
          if (5 < *puVar16) {
            puVar8 = (uint *)(*(long *)(puVar7 + uVar15 * 4 + 2) + lVar4 * 4);
          }
          (**(code **)(*plVar12 + 0x18))(&local_210,plVar12,*puVar8);
          FUN_00200cfc(&local_88,&local_210);
          lVar4 = lVar4 + 1;
          puVar10 = puVar10 + 1;
        }
        for (lVar4 = local_80 - local_88; lVar4 != 0; lVar4 = lVar4 + -0x30) {
          uVar15 = FUN_002050f8();
          if ((uVar15 & 1) != 0) {
            FUN_0020517c();
          }
        }
        if (local_c0 != lStack_b8) {
          *puVar16 = *puVar16 | 1;
        }
        FUN_00207d54(auStack_1e0);
        FUN_002050a4();
        for (lVar4 = local_80 - local_88; lVar4 != 0; lVar4 = lVar4 + -0x30) {
          uVar15 = FUN_002050f8();
          if ((uVar15 & 1) != 0) {
            FUN_0020517c();
          }
        }
        uVar15 = uVar5 + (uVar5 & -uVar5) * 2;
        local_138 = (uVar15 & uVar15 - 1) + 1;
        local_80 = local_88;
      }
      lVar4 = uVar5 + (uVar5 & -uVar5);
      uVar5 = lVar4 - 1;
      lVar4 = uVar5 + (uVar5 & 1U - lVar4) * 2;
      FUN_001f7f38(&local_180);
    }
    FUN_00201cfc(auStack_170);
    FUN_001ab3e8(&local_88);
  }
  return;
}

