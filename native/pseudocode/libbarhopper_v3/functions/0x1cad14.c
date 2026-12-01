// rea decompile_all
// name: FUN_001cad14
// address: 0x1cad14
// body: available
// range: 0x1cad14-0x1cb573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001cad14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  ulong uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined *puVar8;
  short extraout_w8;
  short extraout_w8_00;
  short extraout_w8_01;
  char *pcVar9;
  uint extraout_w9;
  uint extraout_w9_00;
  uint extraout_w9_01;
  short extraout_w10;
  short extraout_w10_00;
  short extraout_w10_01;
  bool bVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [24];
  byte local_c0 [24];
  undefined1 auStack_a8 [8];
  int local_a0;
  int local_98;
  undefined1 auStack_90 [24];
  uint local_78 [4];
  ulong local_68;
  
  FUN_001c87a4(auStack_a8,param_1);
  FUN_001aa10c(local_c0);
  FUN_001aa10c(auStack_d8);
  FUN_001aa10c(auStack_f0);
LAB_001cad88:
  uVar7 = 1;
LAB_001cad8c:
  do {
    iVar15 = local_98;
    iVar6 = local_a0;
    bVar10 = false;
    if ((uVar7 == 0) || (local_98 < 1)) {
      if (local_98 < 0) goto LAB_001cb4bc;
      FUN_001cb574(local_78,local_c0,auStack_d8);
      FUN_001c23e8(auStack_f0,auStack_d8);
      *param_4 = 0x10;
      FUN_001c8a94(auStack_90,local_78,param_3);
      FUN_001bc7d0(param_4 + 8,auStack_90);
      FUN_00485e08(auStack_90);
      FUN_00486a74(param_4 + 2,auStack_f0);
      param_4[0x14] = 5;
      FUN_00485e08(local_78);
      uVar13 = 1;
      goto LAB_001cb4c0;
    }
    uVar17 = (uint)(local_c0[0] >> 1);
    if ((local_c0[0] & 1) != 0) {
      uVar17 = local_c0._8_4_;
    }
    if (5 < uVar7 - 1) goto LAB_001cb4bc;
    lVar14 = (long)(int)uVar17;
    switch(uVar7) {
    case 1:
      bVar10 = false;
      do {
        uVar13 = FUN_001cb5f4();
        iVar6 = (int)uVar13;
        switch(iVar6) {
        case 0xe6:
          uVar7 = 2;
          goto LAB_001caeb8;
        case 0xe7:
          uVar7 = 6;
          goto LAB_001caeb8;
        case 0xe8:
          iVar6 = 0x1d;
LAB_001cae98:
          FUN_00486608(local_c0,iVar6);
          break;
        case 0xe9:
        case 0xea:
        case 0xf1:
          break;
        case 0xeb:
          bVar10 = true;
          break;
        case 0xec:
          puVar8 = &DAT_00128bd6;
          goto LAB_001cae2c;
        case 0xed:
          puVar8 = &DAT_001249f4;
LAB_001cae2c:
          FUN_00486b7c(local_c0,puVar8);
          FUN_00486b7c(auStack_d8,&DAT_0013733b);
          break;
        case 0xee:
          uVar7 = 4;
          goto LAB_001caeb8;
        case 0xef:
          uVar7 = 3;
          goto LAB_001caeb8;
        case 0xf0:
          uVar7 = 5;
          goto LAB_001caeb8;
        case 0xf2:
        case 0xf3:
        case 0xf4:
        case 0xf5:
        case 0xf6:
        case 0xf7:
        case 0xf8:
        case 0xf9:
        case 0xfa:
        case 0xfb:
        case 0xfc:
        case 0xfd:
switchD_001cadf8_caseD_f2:
          if (iVar6 + -0x80 == 0 || iVar6 < 0x80) {
            iVar15 = iVar6 + -0x80;
            if (!bVar10) {
              iVar15 = iVar6;
            }
            FUN_001cb630(uVar13,iVar15 + -1);
            goto LAB_001caeb4;
          }
          if (iVar6 < 0xe6) {
            iVar15 = (int)(char)(iVar6 + 0x7e) / 10;
            FUN_001cb630(uVar13,iVar15 + 0x30);
            iVar6 = iVar6 + 0x7e + iVar15 * -10 + 0x30;
            goto LAB_001cae98;
          }
          if (0xf1 < iVar6) goto LAB_001cb370;
          break;
        case 0xfe:
          uVar7 = 0xffffffff;
          if (local_98 == 0) {
            uVar7 = 1;
          }
          goto LAB_001caeb8;
        default:
          if (iVar6 == 0) {
LAB_001cb370:
            uVar7 = 0xffffffff;
          }
          else {
            if (iVar6 != 0x81) goto switchD_001cadf8_caseD_f2;
            uVar7 = 0;
          }
          goto LAB_001caeb8;
        }
      } while (0 < local_98);
LAB_001caeb4:
      uVar7 = 1;
LAB_001caeb8:
      FUN_001bc7b8(local_78,local_c0,lVar14,0xffffffffffffffff);
      FUN_001c23e8(auStack_f0,local_78);
      FUN_001cb628();
      break;
    case 2:
      FUN_001cb644();
      while (0 < iVar15) {
        if ((iVar15 == 8) || (iVar6 = FUN_001cb5f4(), iVar6 == 0xfe)) {
          FUN_001bc7b8(local_78,local_c0,lVar14,0xffffffffffffffff);
          FUN_001c23e8(auStack_f0,local_78);
          FUN_001cb628();
          uVar7 = 1;
          goto LAB_001cad8c;
        }
        FUN_001cb5f4();
        FUN_001cb600();
        local_78[0] = extraout_w9;
        local_78[1] = (int)extraout_w10;
        local_78[2] = (int)extraout_w8;
        for (lVar12 = 0; lVar12 != 0xc; lVar12 = lVar12 + 4) {
          if (3 < uVar7) goto LAB_001cb498;
          uVar17 = *(uint *)((long)local_78 + lVar12);
          uVar16 = (ulong)(int)uVar17;
          switch(uVar7) {
          case 0:
            if (2 < (int)uVar17) {
              if ((int)uVar17 < 0x28) {
                bVar2 = "*** 0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ!\"#$%&\'()*+,-./:;<=>?@[\\]^_*** 0123456789abcdefghijklmnopqrstuvwxyz"
                        [uVar17];
joined_r0x001caf84:
                uVar16 = (ulong)bVar2;
                if (bVar10) {
                  uVar16 = (ulong)(bVar2 ^ 0xffffff80);
                }
                goto LAB_001cafdc;
              }
              goto LAB_001cb498;
            }
            uVar7 = uVar17 + 1;
            break;
          case 1:
            if (bVar10) {
              uVar16 = (ulong)(uVar17 ^ 0xffffff80);
            }
            goto LAB_001cafdc;
          case 2:
            if ((int)uVar17 < 0x1b) {
              bVar2 = "*** 0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ!\"#$%&\'()*+,-./:;<=>?@[\\]^_*** 0123456789abcdefghijklmnopqrstuvwxyz"
                      [uVar16 + 0x28];
              goto joined_r0x001caf84;
            }
            if (uVar17 == 0x1e) {
              uVar7 = 0;
              bVar10 = true;
            }
            else {
              if (uVar17 != 0x1b) goto LAB_001cb498;
              FUN_001cb638();
              uVar7 = 0;
            }
            break;
          case 3:
            if (bVar10) {
              uVar16 = (ulong)(uVar17 - 0x20);
            }
            else {
              uVar16 = (ulong)(uVar17 + 0x60);
            }
LAB_001cafdc:
            FUN_00486608(local_c0,uVar16);
            FUN_001cb644();
          }
        }
        iVar15 = local_98;
      }
      FUN_001bc7b8(local_78,local_c0,lVar14,0xffffffffffffffff);
      FUN_001c23e8(auStack_f0,local_78);
      FUN_001cb628();
      uVar7 = 1;
      if (iVar15 != 0) goto LAB_001cb4bc;
      break;
    case 3:
      FUN_001cb644();
LAB_001cb008:
      if ((iVar15 != 8) && (iVar6 = FUN_001cb5f4(), iVar6 != 0xfe)) {
        FUN_001cb5f4();
        FUN_001cb600();
        lVar12 = 0;
        local_78[0] = extraout_w9_00;
        local_78[1] = (int)extraout_w10_00;
        local_78[2] = (int)extraout_w8_00;
LAB_001cb044:
        if (lVar12 == 0xc) goto LAB_001cb114;
        if (3 < uVar7) goto LAB_001cb498;
        uVar17 = *(uint *)((long)local_78 + lVar12);
        uVar16 = (ulong)(int)uVar17;
        switch(uVar7) {
        case 0:
          if ((int)uVar17 < 3) {
            uVar7 = uVar17 + 1;
            goto LAB_001cb0c8;
          }
          if ((int)uVar17 < 0x28) {
            uVar16 = (ulong)(byte)"*** 0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ!\"#$%&\'()*+,-./:;<=>?@[\\]^_*** 0123456789abcdefghijklmnopqrstuvwxyz"
                                  [(ulong)uVar17 + 0x43];
            if (!bVar10) goto LAB_001cb0c0;
            goto LAB_001cb0b8;
          }
          goto LAB_001cb498;
        case 1:
          if (bVar10) {
            uVar16 = (ulong)(uVar17 ^ 0xffffff80);
          }
          goto LAB_001cb0c0;
        case 2:
          if (0x1a < (int)uVar17) {
            if (uVar17 != 0x1e) {
              if (uVar17 == 0x1b) {
                FUN_001cb638();
                uVar7 = 0;
                goto LAB_001cb0c8;
              }
              goto LAB_001cb498;
            }
            uVar7 = 0;
            bVar10 = true;
            goto LAB_001cb0c8;
          }
          pcVar9 = "!\"#$%&\'()*+,-./:;<=>?@[\\]^_*** 0123456789abcdefghijklmnopqrstuvwxyz";
          break;
        case 3:
          if (0x1f < (int)uVar17) goto LAB_001cb498;
          pcVar9 = "\'ABCDEFGHIJKLMNOPQRSTUVWXYZ{|}~\x7f\n";
        }
        uVar16 = (ulong)(byte)pcVar9[uVar16];
        if (bVar10) {
LAB_001cb0b8:
          uVar16 = (ulong)((uint)uVar16 ^ 0xffffff80);
        }
LAB_001cb0c0:
        FUN_00486608(local_c0,uVar16);
        FUN_001cb644();
LAB_001cb0c8:
        lVar12 = lVar12 + 4;
        goto LAB_001cb044;
      }
      goto LAB_001cb120;
    case 4:
      goto switchD_001cadcc_caseD_4;
    case 5:
      goto switchD_001cadcc_caseD_5;
    case 6:
      iVar4 = FUN_001cb5f4();
      iVar15 = iVar6 * 0x95 + 0x95;
      uVar7 = iVar4 + ~(iVar15 + iVar15 / 0xff);
      uVar17 = uVar7 & 0xff;
      iVar15 = iVar6 + 2;
      if (uVar17 == 0) {
        uVar17 = local_98 / 8;
      }
      else if (0xf9 < (uVar7 & 0xff)) {
        iVar5 = FUN_001c87c0(auStack_a8,8);
        iVar4 = iVar15 * 0x95;
        iVar15 = iVar6 + 3;
        uVar17 = (uVar17 * 0xfa + (iVar5 + ~(iVar4 + iVar4 / 0xff) & 0xffU)) - 0xf32a;
      }
      FUN_0048652c(local_78,(long)(int)uVar17,0);
      uVar11 = (ulong)(uVar17 & ((int)uVar17 >> 0x1f ^ 0xffffffffU));
      iVar15 = iVar15 * 0x95;
      for (uVar16 = 0; uVar11 != uVar16; uVar16 = uVar16 + 1) {
        if (local_98 < 8) {
          uVar11 = uVar16;
          goto LAB_001cb294;
        }
        cVar3 = FUN_001cb5f4();
        uVar1 = (ulong)local_78 | 1;
        if ((local_78[0] & 1) != 0) {
          uVar1 = local_68;
        }
        *(char *)(uVar1 + uVar16) = cVar3 + ~((char)iVar15 + (char)(iVar15 / 0xff));
        iVar15 = iVar15 + 0x95;
      }
      FUN_001c23e8(auStack_f0,local_78);
      FUN_001c8aa0(auStack_90,local_78,1,0);
      FUN_001c23e8(local_c0,auStack_90);
      FUN_00485e08(auStack_90);
LAB_001cb294:
      FUN_00485e08(local_78);
      uVar7 = 1;
      if ((long)uVar11 < (long)(int)uVar17) goto LAB_001cb4bc;
    }
  } while( true );
switchD_001cadcc_caseD_5:
  if (local_98 < 0x11) goto LAB_001cb470;
  iVar6 = 4;
  do {
    uVar13 = FUN_001c87c0(auStack_a8,6);
    uVar7 = (uint)uVar13;
    if (uVar7 == 0x1f) {
      if (local_98 % 8 != 0) {
        FUN_001c87c0(auStack_a8,local_98 % 8);
      }
      goto LAB_001cb470;
    }
    FUN_001cb630(uVar13,(uVar7 << 1 ^ 0xffffffff) & 0x40 | uVar7);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (local_98 < 1) goto LAB_001cb470;
  goto switchD_001cadcc_caseD_5;
  while( true ) {
    FUN_001cb5f4();
    uVar13 = FUN_001cb600();
    local_78[0] = extraout_w9_01;
    local_78[1] = (int)extraout_w10_01;
    local_78[2] = (int)extraout_w8_01;
    for (lVar12 = 0; lVar12 != 0xc; lVar12 = lVar12 + 4) {
      uVar7 = *(uint *)((long)local_78 + lVar12);
      if (uVar7 < 4) {
        uVar7 = 0x203e2a0d >> (ulong)((uVar7 & 3) << 3);
      }
      else if ((int)uVar7 < 0xe) {
        uVar7 = uVar7 + 0x2c;
      }
      else {
        if (0x27 < (int)uVar7) goto LAB_001cb498;
        uVar7 = uVar7 + 0x33;
      }
      uVar13 = FUN_001cb630(uVar13,uVar7);
    }
    if (local_98 < 1) break;
switchD_001cadcc_caseD_4:
    if ((local_98 == 8) || (iVar6 = FUN_001cb5f4(), iVar6 == 0xfe)) break;
  }
LAB_001cb470:
  FUN_001bc7b8(local_78,local_c0,lVar14,0xffffffffffffffff);
  FUN_001c23e8(auStack_f0,local_78);
  FUN_001cb628();
  goto LAB_001cad88;
LAB_001cb114:
  iVar15 = local_98;
  if (local_98 < 1) goto LAB_001cb120;
  goto LAB_001cb008;
LAB_001cb120:
  FUN_001bc7b8(local_78,local_c0,lVar14,0xffffffffffffffff);
  FUN_001c23e8(auStack_f0,local_78);
  FUN_001cb628();
  uVar7 = 1;
  goto LAB_001cad8c;
LAB_001cb498:
  FUN_001bc7b8(local_78,local_c0,lVar14,0xffffffffffffffff);
  FUN_001c23e8(auStack_f0,local_78);
  FUN_001cb628();
LAB_001cb4bc:
  uVar13 = 0;
LAB_001cb4c0:
  FUN_00485e08(auStack_f0);
  FUN_00485e08(auStack_d8);
  FUN_00485e08(local_c0);
  FUN_001ab8ec(auStack_a8);
  return uVar13;
}

