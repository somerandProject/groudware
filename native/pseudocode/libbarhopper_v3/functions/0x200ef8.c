// rea decompile_all
// name: FUN_00200ef8
// address: 0x200ef8
// body: available
// range: 0x200ef8-0x201143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00200ef8(long param_1)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  long *plVar8;
  int iVar9;
  ulong *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined1 auStack_1f0 [228];
  undefined4 local_10c;
  undefined8 local_108 [18];
  ulong *local_78;
  ulong *puStack_70;
  
  FUN_00201144(&local_78);
  plVar1 = (long *)(param_1 + 0x58);
  puVar10 = local_78;
LAB_00200f30:
  if (puVar10 != puStack_70) {
    memset(local_108,0,0x90);
    FUN_00201240(param_1,puVar10,local_108);
    if ((*(long *)(param_1 + 0x58) == 0) || (*(int *)(*(long *)(param_1 + 0x58) + 0x20) == 0)) {
      FUN_00200424(auStack_1f0);
      plVar8 = *(long **)(param_1 + 0x40);
      if (plVar8 != (long *)0x0) {
        lVar2 = plVar8[1];
        for (lVar13 = *plVar8; lVar2 != lVar13; lVar13 = lVar13 + 0x20) {
          FUN_00201530(param_1,lVar13,local_108,auStack_1f0);
        }
        FUN_00200c5c((undefined8 *)(param_1 + 0x40),0);
      }
      uVar11 = *puVar10 >> 0x20;
      lVar13 = (long)(int)*puVar10;
      do {
        iVar7 = (int)puVar10[1];
        if (iVar7 <= lVar13) {
          bVar3 = false;
          bVar4 = false;
          if (lVar13 <= iVar7) {
            iVar9 = (int)(puVar10[1] >> 0x20);
            bVar4 = SBORROW4((int)uVar11,iVar9);
            bVar3 = (int)uVar11 - iVar9 < 0;
          }
          if (bVar3 == bVar4) goto LAB_00201038;
        }
        puVar12 = *(undefined8 **)(*(long *)(param_1 + 8) + lVar13 * 8);
        if (puVar12 != (undefined8 *)0x0) {
          if ((int)lVar13 == iVar7) {
            uVar5 = *(undefined4 *)((long)puVar10 + 0xc);
          }
          else {
            uVar5 = FUN_0020502c(*puVar12,puVar12);
          }
          FUN_002015e4(param_1,puVar12,uVar11,uVar5,local_108,auStack_1f0);
        }
        uVar11 = 0;
        lVar13 = lVar13 + 1;
      } while( true );
    }
    FUN_00200bb4(param_1);
    bVar3 = true;
    goto LAB_002010fc;
  }
  goto LAB_0020111c;
LAB_00201038:
  puVar12 = local_108;
  for (uVar11 = 0; uVar11 != 6; uVar11 = uVar11 + 1) {
    FUN_002016fc(param_1,uVar11 & 0xffffffff,puVar12,auStack_1f0);
    uStack_208 = puVar12[1];
    local_210 = *puVar12;
    local_200 = puVar12[2];
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    FUN_001ab3e8(&local_210);
    puVar12 = puVar12 + 3;
  }
  *(int *)(param_1 + 0x3c) = (int)puVar10[1];
  if ((0 < *(int *)((long)puVar10 + 4)) && (*(int *)((long)puVar10 + 0xc) == 0)) {
    FUN_00201914(param_1,local_10c);
  }
  if (*plVar1 != 0) {
    FUN_002009e8(plVar1,-*(long *)(param_1 + 0x60));
    uVar6 = FUN_00200a40(param_1);
    uVar11 = FUN_002009e8(plVar1,uVar6);
    if ((uVar11 & 1) == 0) {
      FUN_00200bb4(param_1);
      bVar3 = true;
      goto LAB_002010f4;
    }
  }
  bVar3 = false;
LAB_002010f4:
  FUN_00201cfc(auStack_1f0);
LAB_002010fc:
  lVar13 = 0x78;
  do {
    FUN_001ab3e8((long)local_108 + lVar13);
    bVar4 = lVar13 != 0;
    lVar13 = lVar13 + -0x18;
  } while (bVar4);
  puVar10 = (ulong *)((long)puVar10 + 0x14);
  if (bVar3) {
LAB_0020111c:
    FUN_001ab3e8(&local_78);
    return;
  }
  goto LAB_00200f30;
}

