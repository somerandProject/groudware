// rea decompile_all
// name: FUN_0020f588
// address: 0x20f588
// body: available
// range: 0x20f588-0x20f90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020f588(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long extraout_x8;
  long lVar9;
  long extraout_x8_00;
  long lVar10;
  long extraout_x9;
  int extraout_w10;
  int *piVar11;
  long extraout_x10;
  bool bVar12;
  undefined8 unaff_x19;
  undefined8 *unaff_x20;
  ulong uVar13;
  int unaff_w21;
  long unaff_x22;
  long lVar14;
  long local_148;
  long lStack_140;
  int local_12c;
  long local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  long *local_110 [7];
  long local_d8 [3];
  int *local_c0;
  int *local_b8;
  undefined8 local_b0;
  long local_a8 [3];
  long local_90 [6];
  
  FUN_00213d1c(local_90 + 3);
  FUN_0020e9d8();
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  uVar8 = FUN_0020ee3c();
  if ((uVar8 & 1) == 0) {
    bVar12 = false;
  }
  else {
    FUN_0020ea3c();
    FUN_002140b0(local_a8);
    local_c0 = (int *)0x0;
    local_b8 = (int *)0x0;
    local_b0 = 0;
    local_d8[0] = 0;
    local_d8[1] = 0;
    local_d8[2] = 0;
    if (unaff_w21 == 0) {
      local_110[0] = (long *)CONCAT44(local_110[0]._4_4_,0xffffffff);
      FUN_001ca664(local_d8,(long)*(int *)(unaff_x22 + 8),local_110);
    }
    for (lVar14 = 0; uVar8 = (*(long **)(unaff_x22 + 0x18))[1] - **(long **)(unaff_x22 + 0x18),
        lVar14 < (int)(uVar8 >> 3); lVar14 = lVar14 + 1) {
      if (-1 < *(int *)(local_90[0] + lVar14 * 4)) {
        local_110[3] = (long *)0x0;
        local_110[2] = (long *)0x0;
        local_110[5] = (long *)0x0;
        local_110[4] = (long *)0x0;
        local_110[1] = (long *)0x0;
        local_110[0] = (long *)0x0;
        local_128 = lVar14;
        FUN_001ae3fc(&local_c0,&local_128);
        while (local_c0 != local_b8) {
          piVar11 = local_b8 + -2;
          uVar13 = (ulong)*piVar11;
          uVar3 = local_b8[-1];
          local_b8 = piVar11;
          if (-1 < *(int *)(local_90[0] + uVar13 * 4)) {
            local_128 = 0;
            uStack_120 = 0;
            local_118 = 0;
            while( true ) {
              local_12c = (int)uVar13;
              iVar1 = *(int *)(local_90[0] + (long)local_12c * 4);
              if (iVar1 < 0) break;
              FUN_001bc3bc(&local_128,&local_12c);
              uVar13 = (ulong)*(uint *)(local_90[0] + (long)local_12c * 4);
              *(uint *)(local_90[0] + (long)local_12c * 4) = ~uVar3;
              iVar4 = *(int *)(local_90[3] + (long)local_12c * 4);
              iVar1 = *(int *)(local_90[0] + (long)iVar4 * 4);
              if (iVar1 < 0) {
                if (iVar1 != uVar3 - 2) {
                  FUN_001bee38(&local_148,"Given undirected edges do not form loops");
                  FUN_001f3c54(unaff_x19,0x12f,&local_148);
                  FUN_001ab3e8(&local_128);
                  FUN_0020e93c(local_110);
                  goto LAB_0020f89c;
                }
              }
              else {
                local_148 = CONCAT44(1 - uVar3,iVar4);
                FUN_001ae3fc(&local_c0,&local_148);
              }
              if (unaff_w21 == 0) {
                FUN_00214060(*(undefined8 *)(unaff_x22 + 0x18));
                *(int *)(local_d8[0] + extraout_x8 * 4) = extraout_w10 + -1;
                uVar2 = *(uint *)(local_d8[0] +
                                 (long)*(int *)(**(long **)(unaff_x22 + 0x18) + (long)local_12c * 8
                                               + 4) * 4);
                if (-1 < (int)uVar2) {
                  FUN_001d72f8(&local_148,local_128 + (ulong)uVar2 * 4,uStack_120);
                  FUN_002006e4(&local_128,local_128 + (ulong)uVar2 * 4,uStack_120);
                  lVar9 = local_148;
                  lVar10 = lStack_140;
                  while (lVar10 != lVar9) {
                    FUN_00213fc8();
                    *(undefined4 *)(local_d8[0] + extraout_x10 * 4) = 0xffffffff;
                    lVar9 = extraout_x8_00;
                    lVar10 = extraout_x9;
                  }
                  FUN_0020f2cc(local_a8,&local_148);
                  FUN_001be2dc(local_110 + (long)(int)uVar3 * 3,&local_148);
                  FUN_002140c4();
                }
              }
            }
            if ((unaff_w21 != 0) && (iVar1 < 0)) {
              FUN_0020f2cc(local_a8,&local_128);
              FUN_001be2dc(local_110 + (long)(int)uVar3 * 3,&local_128);
            }
            FUN_001ab3e8(&local_128);
          }
        }
        FUN_0020f38c(local_a8,local_110);
        FUN_0020f38c(local_a8,local_110 + 3);
        plVar7 = local_110[2];
        plVar6 = local_110[1];
        plVar5 = local_110[0];
        if (*(int *)(local_a8[0] + (long)*(int *)*local_110[3] * 4) <
            *(int *)(local_a8[0] + (long)*(int *)*local_110[0] * 4)) {
          local_110[0] = local_110[3];
          local_110[3] = plVar5;
          local_110[2] = local_110[5];
          local_110[1] = local_110[4];
          local_110[5] = plVar7;
          local_110[4] = plVar6;
        }
        FUN_0020f90c(unaff_x20,local_110);
        FUN_0020e93c(local_110);
      }
    }
    local_110[0] = local_a8;
    FUN_002122fc(*unaff_x20,unaff_x20[1],local_110);
LAB_0020f89c:
    bVar12 = (long)(uVar8 * 0x20000000) >> 0x20 <= lVar14;
    FUN_001ab3e8(local_d8);
    FUN_001ab3e8(&local_c0);
    FUN_001ab3e8(local_a8);
  }
  FUN_001ab3e8(local_90);
  FUN_001ab3e8(local_90 + 3);
  return bVar12;
}

