// rea decompile_all
// name: FUN_001d6720
// address: 0x1d6720
// body: available
// range: 0x1d6720-0x1d6ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d6720(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  long lVar5;
  uint uVar6;
  bool bVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined4 local_164;
  undefined1 auStack_158 [24];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined1 local_128;
  uint local_11c;
  undefined1 auStack_118 [24];
  byte local_100 [8];
  ulong local_f8;
  undefined1 auStack_e8 [24];
  long local_d0 [3];
  undefined1 auStack_b8 [28];
  undefined4 local_9c;
  byte local_98;
  undefined7 uStack_97;
  ulong local_88;
  long local_80 [3];
  uint local_64;
  
  FUN_001aa10c(local_100);
  FUN_001aa10c(auStack_118);
  uVar12 = 2;
  local_11c = 2;
  iVar9 = *(int *)(*param_1 + 4);
  FUN_001aa10c(auStack_158);
  local_140 = 0;
  uStack_138 = 0;
  local_130 = 0;
  piVar4 = (int *)*param_1;
  local_164 = 1;
  do {
    iVar10 = (int)uVar12;
    if (*piVar4 <= iVar10) {
      uVar12 = (ulong)(local_100[0] >> 1);
      if ((local_100[0] & 1) != 0) {
        uVar12 = local_f8;
      }
      if (uVar12 == 0) {
LAB_001d6e84:
        uVar13 = 0;
      }
      else {
        *param_4 = 0x800;
        FUN_00486a74(param_4 + 8,local_100);
        FUN_00486a74(param_4 + 2,auStack_118);
        uVar13 = 1;
      }
switchD_001d67e0_caseD_39a:
      FUN_001ab3e8(&local_140);
      FUN_00485e08(auStack_158);
      FUN_00485e08(auStack_118);
      FUN_00485e08(local_100);
      return uVar13;
    }
    uVar13 = 0;
    switch(iVar9) {
    case 0x391:
      local_11c = iVar10 + 1;
      FUN_001d73ac(auStack_118);
      FUN_001d73ac(local_100);
      break;
    case 0x392:
    case 0x393:
    case 0x394:
    case 0x395:
    case 0x396:
    case 0x397:
    case 0x398:
    case 0x399:
switchD_001d67e0_caseD_392:
      local_11c = iVar10 - 1U;
      FUN_001aa10c(local_80);
      uVar12 = (ulong)(iVar10 - 1U);
LAB_001d6924:
      FUN_001d6ed0(param_1,uVar12,local_80,&local_11c);
      FUN_001d73b8();
      FUN_001c23e8(local_100,local_80);
      goto LAB_001d6d40;
    case 0x39a:
    case 0x39b:
      goto switchD_001d67e0_caseD_39a;
    case 0x39c:
switchD_001d67e0_caseD_39c:
      auVar15 = FUN_001aa10c(local_80);
      if (iVar9 == 0x385) {
        auVar15 = FUN_001bdb2c(&local_98,6);
        piVar4 = (int *)*param_1;
        lVar5 = 0;
        iVar9 = piVar4[iVar10];
        uVar12 = (ulong)(iVar10 + 1);
        bVar3 = false;
        uVar6 = 0;
LAB_001d6bec:
        uVar11 = uVar6;
        bVar7 = bVar3;
        iVar10 = (int)uVar12;
        if ((iVar10 < *piVar4) && (!bVar7)) {
          lVar5 = lVar5 * 900 + (long)iVar9;
          uVar6 = uVar11 + 1;
          *(int *)(CONCAT71(uStack_97,local_98) + (long)(int)uVar11 * 4) = iVar9;
          piVar4 = (int *)*param_1;
          iVar9 = piVar4[iVar10];
          if (iVar9 - 900U < 0x1d) goto code_r0x001d6c2c;
          goto LAB_001d6c44;
        }
        uVar6 = uVar11;
        if (iVar9 < 900 && iVar10 == *piVar4) {
          uVar6 = uVar11 + 1;
          *(int *)(CONCAT71(uStack_97,local_98) + (long)(int)uVar11 * 4) = iVar9;
        }
        for (lVar5 = 0; (ulong)(uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU)) * 4 != lVar5;
            lVar5 = lVar5 + 4) {
          FUN_004866bc(local_80,1,*(undefined4 *)(CONCAT71(uStack_97,local_98) + lVar5));
        }
        FUN_001ab3e8(&local_98);
      }
      else if (iVar9 == 0x39c) {
        iVar9 = 0;
        lVar5 = 0;
        bVar3 = false;
        while( true ) {
          iVar10 = (int)uVar12;
          if ((*(int *)*param_1 <= iVar10) || (bVar3)) break;
          iVar2 = ((int *)*param_1)[iVar10];
          if (iVar2 < 900) {
            iVar9 = iVar9 + 1;
            lVar5 = (long)iVar2 + lVar5 * 900;
LAB_001d6888:
            uVar12 = (ulong)(iVar10 + 1);
          }
          else {
            if ((0x1c < iVar2 - 900U) || ((1 << (ulong)(iVar2 - 900U & 0x1f) & 0x11c00007U) == 0))
            goto LAB_001d6888;
            bVar3 = true;
          }
          if ((0 < iVar9) && (iVar9 % 5 == 0)) {
            lVar8 = 6;
            uVar14 = 0x28;
            do {
              auVar15 = FUN_001d73a0(auVar15._0_8_,auVar15._8_8_,lVar5 >> (uVar14 & 0x38));
              uVar14 = uVar14 + 0xfffffff8;
              lVar8 = lVar8 + -1;
            } while (lVar8 != 0);
            iVar9 = 0;
            lVar5 = 0;
          }
        }
      }
      FUN_001d73b8();
      FUN_001c8aa0(&local_98,local_80,local_164,param_3);
      FUN_001c23e8(local_100,&local_98);
      FUN_001d7398();
      local_11c = (uint)uVar12;
LAB_001d6d40:
      FUN_00485e08(local_80);
      break;
    case 0x39d:
      local_11c = iVar10 + 1;
      break;
    case 0x39e:
      local_11c = iVar10 + 2;
      break;
    case 0x39f:
      local_11c = iVar10 + 1;
      local_164 = FUN_001c8c28(piVar4[iVar10]);
      break;
    case 0x3a0:
      if (iVar10 + 2 <= *piVar4) {
        FUN_001bdb2c(local_80,2);
        for (lVar5 = 0; lVar5 != 2; lVar5 = lVar5 + 1) {
          *(undefined4 *)(local_80[0] + lVar5 * 4) =
               *(undefined4 *)
                (*param_1 + (-(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2) + lVar5 * 4);
        }
        local_64 = (uint)(uVar12 + 2);
        FUN_001aa10c(&local_98);
        uVar14 = FUN_001d6628(local_80,2,&local_98);
        if ((uVar14 & 1) != 0) {
          local_9c = 0;
          uVar14 = (ulong)&local_98 | 1;
          if ((local_98 & 1) != 0) {
            uVar14 = local_88;
          }
          uVar14 = FUN_001d72ec(uVar14,&local_9c);
          if ((uVar14 & 1) != 0) {
            FUN_001aa10c(auStack_b8);
            FUN_001d6ed0(param_1,uVar12 + 2 & 0xffffffff,auStack_b8,&local_64);
            FUN_00486a74(auStack_158,auStack_b8);
            if (-1 < (int)local_64) {
              piVar4 = (int *)*param_1;
              if ((ulong)(long)(int)local_64 < (ulong)(param_1[1] - (long)piVar4 >> 2)) {
                if (piVar4[(int)local_64] == 0x39a) {
                  uVar6 = local_64 + 1;
                  local_128 = 1;
                }
                else {
                  uVar6 = local_64;
                  if (piVar4[(int)local_64] == 0x39b) {
                    if ((int)local_64 < *piVar4) {
                      iVar9 = local_64 + 1;
                      FUN_001bdb2c(local_d0,(long)(*piVar4 - iVar9));
                      uVar12 = 0;
                      bVar3 = false;
LAB_001d6a80:
                      uVar14 = (ulong)iVar9;
                      do {
                        iVar10 = *(int *)*param_1;
                        iVar9 = (int)uVar14;
                        if ((iVar10 <= iVar9) || (bVar3)) {
                          bVar7 = iVar10 <= iVar9;
                          FUN_001d72f8(auStack_e8,local_d0[0],local_d0[0] + uVar12 * 4);
                          FUN_001bc3a4(&local_140,auStack_e8);
                          FUN_001ab3e8(auStack_e8);
LAB_001d6dd0:
                          uVar6 = (uint)uVar14;
                          FUN_001ab3e8(local_d0);
                          if (!(!bVar3 && !bVar7)) goto LAB_001d6de0;
                          break;
                        }
                        iVar10 = ((int *)*param_1)[uVar14];
                        if (iVar10 < 900) goto LAB_001d6abc;
                        if (iVar10 != 0x39a) {
                          bVar7 = false;
                          uVar14 = (ulong)(iVar9 + 1);
                          goto LAB_001d6dd0;
                        }
                        bVar3 = true;
                        local_128 = 1;
                        uVar14 = uVar14 + 2;
                      } while( true );
                    }
                    goto LAB_001d6e6c;
                  }
                }
LAB_001d6de0:
                local_11c = uVar6;
                FUN_00485e08(auStack_b8);
                FUN_001d7398();
                FUN_001ab3e8(local_80);
                break;
              }
            }
LAB_001d6e6c:
            FUN_001d73c4();
          }
        }
        FUN_001d7398();
        FUN_001ab3e8(local_80);
      }
      goto LAB_001d6e84;
    default:
      if (iVar9 != 0x386) {
        if (iVar9 == 0x385) goto switchD_001d67e0_caseD_39c;
        if (iVar9 != 900) goto switchD_001d67e0_caseD_392;
        FUN_001aa10c(local_80);
        goto LAB_001d6924;
      }
      FUN_001aa10c(auStack_b8);
      FUN_001bdb2c(local_80,0xf);
      iVar9 = 0;
      bVar3 = false;
      do {
        do {
          bVar7 = bVar3;
          uVar6 = *(uint *)*param_1;
          uVar11 = (uint)uVar12;
          if (((int)uVar6 <= (int)uVar11) || (bVar7)) {
            bVar3 = (int)uVar6 <= (int)uVar11;
            local_11c = uVar11;
            goto LAB_001d6d58;
          }
          uVar1 = ((uint *)*param_1)[(int)uVar11];
          bVar3 = uVar11 + 1 == uVar6;
          if ((int)uVar1 < 900) {
            *(uint *)(local_80[0] + (long)iVar9 * 4) = uVar1;
            iVar9 = iVar9 + 1;
LAB_001d6b2c:
            uVar12 = (ulong)(uVar11 + 1);
          }
          else {
            if ((0x1c < uVar1 - 900) || ((1 << (ulong)(uVar1 - 900 & 0x1f) & 0x11c00003U) == 0))
            goto LAB_001d6b2c;
            bVar3 = true;
          }
        } while ((iVar9 < 1) || (!(bool)(bVar3 | (uVar1 == 0x386 || iVar9 % 0xf == 0))));
        FUN_001aa10c(&local_98);
        uVar14 = FUN_001d6628(local_80,iVar9,&local_98);
        if ((uVar14 & 1) != 0) {
          FUN_001c23e8(auStack_b8,&local_98);
          iVar9 = 0;
        }
        FUN_001d7398();
      } while ((uVar14 & 1) != 0);
      bVar3 = false;
LAB_001d6d58:
      FUN_001ab3e8(local_80);
      if (!bVar7 && !bVar3) {
        FUN_001d73c4();
        goto LAB_001d6e84;
      }
      FUN_001c23e8(auStack_118,auStack_b8);
      FUN_001c23e8(local_100,auStack_b8);
      FUN_001d73c4();
    }
    piVar4 = (int *)*param_1;
    lVar5 = (long)(int)local_11c;
    if ((int)((ulong)(param_1[1] - (long)piVar4) >> 2) <= (int)local_11c) goto LAB_001d6e84;
    local_11c = local_11c + 1;
    uVar12 = (ulong)local_11c;
    iVar9 = piVar4[lVar5];
  } while( true );
LAB_001d6abc:
  iVar9 = iVar9 + 1;
  *(int *)(local_d0[0] + uVar12 * 4) = iVar10;
  uVar12 = (ulong)((int)uVar12 + 1);
  goto LAB_001d6a80;
code_r0x001d6c2c:
  bVar3 = true;
  if ((1 << (ulong)(iVar9 - 900U & 0x1f) & 0x11c00007U) == 0) {
LAB_001d6c44:
    uVar12 = (ulong)(iVar10 + 1);
    bVar3 = bVar7;
    if ((-1 < (int)uVar11) && ((int)uVar6 % 5 == 0)) {
      lVar8 = 6;
      uVar14 = 0x28;
      do {
        auVar15 = FUN_001d73a0(auVar15._0_8_,auVar15._8_8_,lVar5 >> (uVar14 & 0x38));
        uVar14 = uVar14 + 0xfffffff8;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      piVar4 = (int *)*param_1;
      lVar5 = 0;
      uVar6 = 0;
    }
  }
  goto LAB_001d6bec;
}

