// rea decompile_all
// name: FUN_01097440
// address: 0x1097440
// body: available
// range: 0x1097440-0x1098cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01097440(long param_1,long *param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  undefined2 local_b8;
  undefined2 local_b6;
  undefined2 local_b4;
  undefined8 local_b0;
  int local_a8;
  byte *local_a0;
  int iStack_98;
  undefined4 uStack_94;
  byte abStack_90 [8];
  byte local_88;
  undefined1 local_87;
  byte *local_80;
  undefined4 local_78;
  byte *local_70;
  undefined8 uStack_68;
  
  local_a0 = (byte *)*param_2;
  iStack_98 = (int)param_2[1];
  uStack_68 = CONCAT44(uStack_94,iStack_98);
  local_a8 = 0;
  local_b0 = 0xfffd0000fffd;
  local_70 = local_a0;
  local_a8 = FUN_012238e0((ulong)&local_b0 | 4,&local_70);
  iVar1 = iStack_98 + 3;
  if (-1 < iStack_98) {
    iVar1 = iStack_98;
  }
  iVar3 = iStack_98 - (iVar1 >> 2);
  iVar1 = iVar3;
  if (iVar3 < 0) {
    iVar1 = iVar3 + 1;
  }
  FUN_0121cf3c(param_1,iVar3 + *(int *)(param_1 + 8) + (iVar1 >> 1));
  if (iStack_98 != 0) {
    uVar8 = (ulong)&local_b8 | 1;
    uVar4 = (ulong)&local_88 | 1;
    do {
      uVar5 = local_b0._4_4_;
      uVar6 = (ulong)local_b0._4_4_;
      switch(local_b0._4_4_) {
      case 8:
        FUN_0122381c(&local_b8,0x5c);
        if ((byte)local_b8 == 0) {
          FUN_0122381c(&local_88,0xfffd);
          local_78 = 5;
          uStack_68 = CONCAT44(uStack_68._4_4_,5);
          local_80 = (byte *)&local_b8;
          local_70 = &local_88;
          FUN_0070e68c(&local_80,&local_70);
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_b8._1_1_,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
        case 2:
          uVar6 = (ulong)(uVar5 + 1);
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar5),1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar6),1);
        default:
          FUN_0122381c(&local_b8,0x62);
          if ((byte)local_b8 == 0) {
            FUN_0122381c(&local_88,0xfffd);
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = (byte *)&local_b8;
            local_70 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 4:
switchD_01097830_caseD_4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_b8._1_1_,1);
        case 3:
switchD_01097830_caseD_3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
        case 2:
switchD_01097830_caseD_2:
          uVar6 = (ulong)(uVar5 + 1);
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar5),1);
        case 1:
switchD_01097830_caseD_1:
          uVar2 = *(undefined1 *)(uVar8 + uVar6);
          break;
        default:
          goto switchD_01097830_default;
        }
        goto LAB_01098298;
      case 9:
        FUN_0122381c(&local_b8,0x5c);
        if ((byte)local_b8 == 0) {
          FUN_0122381c(&local_88,0xfffd);
          local_78 = 5;
          uStack_68 = CONCAT44(uStack_68._4_4_,5);
          local_80 = (byte *)&local_b8;
          local_70 = &local_88;
          FUN_0070e68c(&local_80,&local_70);
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_b8._1_1_,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
        case 2:
          uVar6 = (ulong)(uVar5 + 1);
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar5),1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar6),1);
        default:
          FUN_0122381c(&local_b8,0x74);
          if ((byte)local_b8 == 0) {
            FUN_0122381c(&local_88,0xfffd);
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = (byte *)&local_b8;
            local_70 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 1:
          goto switchD_01097830_caseD_1;
        case 2:
          goto switchD_01097830_caseD_2;
        case 3:
          goto switchD_01097830_caseD_3;
        case 4:
          goto switchD_01097830_caseD_4;
        }
        break;
      case 10:
        FUN_0122381c(&local_b8,0x5c);
        if ((byte)local_b8 == 0) {
          FUN_0122381c(&local_88,0xfffd);
          local_78 = 5;
          uStack_68 = CONCAT44(uStack_68._4_4_,5);
          local_80 = (byte *)&local_b8;
          local_70 = &local_88;
          FUN_0070e68c(&local_80,&local_70);
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_b8._1_1_,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
        case 2:
          uVar6 = (ulong)(uVar5 + 1);
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar5),1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar6),1);
        default:
          FUN_0122381c(&local_b8,0x6e);
          if ((byte)local_b8 == 0) {
            FUN_0122381c(&local_88,0xfffd);
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = (byte *)&local_b8;
            local_70 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 1:
          goto switchD_01097830_caseD_1;
        case 2:
          goto switchD_01097830_caseD_2;
        case 3:
          goto switchD_01097830_caseD_3;
        case 4:
          goto switchD_01097830_caseD_4;
        }
        break;
      case 0xb:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
switchD_010975d0_caseD_b:
        if (local_b0._4_4_ < 0x20) {
          FUN_0122381c(&local_b8,0x5c);
          if ((byte)local_b8 == 0) {
            FUN_0122381c(&local_88,0xfffd);
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = (byte *)&local_b8;
            local_70 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
          lVar10 = 0;
          uVar9 = 0;
          uVar7 = 0;
          switch((byte)local_b8) {
          case 4:
            lVar10 = 1;
            FUN_0121d138(param_1,local_b8._1_1_,1);
          case 3:
            uVar9 = (int)lVar10 + 1;
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
          case 2:
            uVar7 = (ulong)(uVar9 + 1);
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar9),1);
          case 1:
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar7),1);
          default:
            FUN_0122381c(&local_b8,0x75);
            if ((byte)local_b8 == 0) {
              FUN_0122381c(&local_88,0xfffd);
              local_78 = 5;
              uStack_68 = CONCAT44(uStack_68._4_4_,5);
              local_80 = (byte *)&local_b8;
              local_70 = &local_88;
              FUN_0070e68c(&local_80,&local_70);
            }
          }
          lVar10 = 0;
          uVar9 = 0;
          uVar7 = 0;
          switch((byte)local_b8) {
          case 4:
            lVar10 = 1;
            FUN_0121d138(param_1,local_b8._1_1_,1);
          case 3:
            uVar9 = (int)lVar10 + 1;
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
          case 2:
            uVar7 = (ulong)(uVar9 + 1);
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar9),1);
          case 1:
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar7),1);
          default:
            FUN_0122381c(&local_b8,0x30);
            if ((byte)local_b8 == 0) {
              FUN_0122381c(&local_88,0xfffd);
              local_78 = 5;
              uStack_68 = CONCAT44(uStack_68._4_4_,5);
              local_80 = (byte *)&local_b8;
              local_70 = &local_88;
              FUN_0070e68c(&local_80,&local_70);
            }
          }
          lVar10 = 0;
          uVar9 = 0;
          uVar7 = 0;
          switch((byte)local_b8) {
          case 4:
            lVar10 = 1;
            FUN_0121d138(param_1,local_b8._1_1_,1);
          case 3:
            uVar9 = (int)lVar10 + 1;
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
          case 2:
            uVar7 = (ulong)(uVar9 + 1);
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar9),1);
          case 1:
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar7),1);
          default:
            FUN_0122381c(&local_b8,0x30);
            if ((byte)local_b8 == 0) {
              FUN_0122381c(&local_88,0xfffd);
              local_78 = 5;
              uStack_68 = CONCAT44(uStack_68._4_4_,5);
              local_80 = (byte *)&local_b8;
              local_70 = &local_88;
              FUN_0070e68c(&local_80,&local_70);
            }
          }
          lVar10 = 0;
          uVar9 = 0;
          uVar7 = 0;
          switch((byte)local_b8) {
          case 4:
            lVar10 = 1;
            FUN_0121d138(param_1,local_b8._1_1_,1);
          case 3:
            uVar9 = (int)lVar10 + 1;
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
          case 2:
            uVar7 = (ulong)(uVar9 + 1);
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar9),1);
          case 1:
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar7),1);
          default:
            FUN_0122381c(&local_b8,"0123456789ABCDEF"[uVar5 >> 4]);
            if ((byte)local_b8 == 0) {
              FUN_0122381c(&local_88,0xfffd);
              local_78 = 5;
              uStack_68 = CONCAT44(uStack_68._4_4_,5);
              local_80 = (byte *)&local_b8;
              local_70 = &local_88;
              FUN_0070e68c(&local_80,&local_70);
            }
          }
          lVar10 = 0;
          uVar5 = 0;
          uVar7 = 0;
          switch((byte)local_b8) {
          case 4:
            lVar10 = 1;
            FUN_0121d138(param_1,local_b8._1_1_,1);
          case 3:
            uVar5 = (int)lVar10 + 1;
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
          case 2:
            uVar7 = (ulong)(uVar5 + 1);
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar5),1);
          case 1:
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar7),1);
          default:
            FUN_0122381c(&local_b8,"0123456789ABCDEF"[uVar6 & 0xf]);
            if ((byte)local_b8 == 0) {
              FUN_0122381c(&local_88,0xfffd);
              local_78 = 5;
              uStack_68 = CONCAT44(uStack_68._4_4_,5);
              local_80 = (byte *)&local_b8;
              local_70 = &local_88;
              FUN_0070e68c(&local_80,&local_70);
            }
          }
          lVar10 = 0;
          uVar5 = 0;
          uVar6 = 0;
          switch((byte)local_b8) {
          case 4:
switchD_01097c78_caseD_4:
            lVar10 = 1;
            FUN_0121d138(param_1,local_b8._1_1_,1);
          case 3:
switchD_01097c78_caseD_3:
            uVar5 = (int)lVar10 + 1;
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
          case 2:
switchD_01097c78_caseD_2:
            uVar6 = (ulong)(uVar5 + 1);
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar5),1);
          case 1:
switchD_01097c78_caseD_1:
            FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar6),1);
          }
          break;
        }
        if (local_b0._4_4_ >> 0x10 == 0) {
          FUN_0122381c();
          if ((byte)local_b8 == 0) {
            FUN_0122381c(&local_88,0xfffd);
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = (byte *)&local_b8;
            local_70 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
          lVar10 = 0;
          uVar5 = 0;
          uVar6 = 0;
          switch((byte)local_b8) {
          case 1:
            goto switchD_01097c78_caseD_1;
          case 2:
            goto switchD_01097c78_caseD_2;
          case 3:
            goto switchD_01097c78_caseD_3;
          case 4:
            goto switchD_01097c78_caseD_4;
          }
          break;
        }
        FUN_01223a08(&local_b8,local_b0._4_4_);
        if (local_b8 != 2) break;
        FUN_0122381c(&local_88,0x5c);
        if (local_88 == 0) {
          FUN_0122381c(abStack_90,0xfffd);
          local_70 = abStack_90;
          local_78 = 5;
          uStack_68 = CONCAT44(uStack_68._4_4_,5);
          local_80 = &local_88;
          FUN_0070e68c(&local_80,&local_70);
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch(local_88) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_87,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + lVar10),1);
        case 2:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar5),1);
          uVar6 = (ulong)(uVar5 + 1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar6),1);
        default:
          FUN_0122381c(&local_88,0x75);
          if (local_88 == 0) {
            FUN_0122381c(abStack_90,0xfffd);
            local_70 = abStack_90;
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch(local_88) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_87,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + lVar10),1);
        case 2:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar5),1);
          uVar6 = (ulong)(uVar5 + 1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar6),1);
        default:
          FUN_0122381c(&local_88,"0123456789ABCDEF"[local_b6 >> 0xc]);
          if (local_88 == 0) {
            FUN_0122381c(abStack_90,0xfffd);
            local_70 = abStack_90;
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch(local_88) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_87,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + lVar10),1);
        case 2:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar5),1);
          uVar6 = (ulong)(uVar5 + 1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar6),1);
        default:
          FUN_0122381c(&local_88,"0123456789ABCDEF"[(ulong)local_b6._1_1_ & 0xf]);
          if (local_88 == 0) {
            FUN_0122381c(abStack_90,0xfffd);
            local_70 = abStack_90;
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch(local_88) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_87,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + lVar10),1);
        case 2:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar5),1);
          uVar6 = (ulong)(uVar5 + 1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar6),1);
        default:
          FUN_0122381c(&local_88,"0123456789ABCDEF"[(ulong)(local_b6 >> 4) & 0xf]);
          if (local_88 == 0) {
            FUN_0122381c(abStack_90,0xfffd);
            local_70 = abStack_90;
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch(local_88) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_87,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + lVar10),1);
        case 2:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar5),1);
          uVar6 = (ulong)(uVar5 + 1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar6),1);
        default:
          FUN_0122381c(&local_88,"0123456789ABCDEF"[(ulong)local_b6 & 0xf]);
          if (local_88 == 0) {
            FUN_0122381c(abStack_90,0xfffd);
            local_70 = abStack_90;
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch(local_88) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_87,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + lVar10),1);
        case 2:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar5),1);
          uVar6 = (ulong)(uVar5 + 1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar6),1);
        default:
          FUN_0122381c(&local_88,0x5c);
          if (local_88 == 0) {
            FUN_0122381c(abStack_90,0xfffd);
            local_70 = abStack_90;
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch(local_88) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_87,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + lVar10),1);
        case 2:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar5),1);
          uVar6 = (ulong)(uVar5 + 1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar6),1);
        default:
          FUN_0122381c(&local_88,0x75);
          if (local_88 == 0) {
            FUN_0122381c(abStack_90,0xfffd);
            local_70 = abStack_90;
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch(local_88) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_87,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + lVar10),1);
        case 2:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar5),1);
          uVar6 = (ulong)(uVar5 + 1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar6),1);
        default:
          FUN_0122381c(&local_88,"0123456789ABCDEF"[local_b4 >> 0xc]);
          if (local_88 == 0) {
            FUN_0122381c(abStack_90,0xfffd);
            local_70 = abStack_90;
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch(local_88) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_87,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + lVar10),1);
        case 2:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar5),1);
          uVar6 = (ulong)(uVar5 + 1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar6),1);
        default:
          FUN_0122381c(&local_88,"0123456789ABCDEF"[(ulong)local_b4._1_1_ & 0xf]);
          if (local_88 == 0) {
            FUN_0122381c(abStack_90,0xfffd);
            local_70 = abStack_90;
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch(local_88) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_87,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + lVar10),1);
        case 2:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar5),1);
          uVar6 = (ulong)(uVar5 + 1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar6),1);
        default:
          FUN_0122381c(&local_88,"0123456789ABCDEF"[(ulong)(local_b4 >> 4) & 0xf]);
          if (local_88 == 0) {
            FUN_0122381c(abStack_90,0xfffd);
            local_70 = abStack_90;
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch(local_88) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_87,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + lVar10),1);
        case 2:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar5),1);
          uVar6 = (ulong)(uVar5 + 1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar6),1);
        default:
          FUN_0122381c(&local_88,"0123456789ABCDEF"[(ulong)local_b4 & 0xf]);
          if (local_88 == 0) {
            FUN_0122381c(abStack_90,0xfffd);
            local_70 = abStack_90;
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch(local_88) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_87,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + lVar10),1);
        case 2:
          FUN_0121d138(param_1,*(undefined1 *)(uVar4 + uVar5),1);
          uVar6 = (ulong)(uVar5 + 1);
        case 1:
          uVar2 = *(undefined1 *)(uVar4 + uVar6);
          break;
        default:
          goto switchD_01097830_default;
        }
LAB_01098298:
        FUN_0121d138(param_1,uVar2,1);
        break;
      case 0xc:
        FUN_0122381c(&local_b8,0x5c);
        if ((byte)local_b8 == 0) {
          FUN_0122381c(&local_88,0xfffd);
          local_78 = 5;
          uStack_68 = CONCAT44(uStack_68._4_4_,5);
          local_80 = (byte *)&local_b8;
          local_70 = &local_88;
          FUN_0070e68c(&local_80,&local_70);
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_b8._1_1_,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
        case 2:
          uVar6 = (ulong)(uVar5 + 1);
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar5),1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar6),1);
        default:
          FUN_0122381c(&local_b8,0x66);
          if ((byte)local_b8 == 0) {
            FUN_0122381c(&local_88,0xfffd);
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = (byte *)&local_b8;
            local_70 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 1:
          goto switchD_01097830_caseD_1;
        case 2:
          goto switchD_01097830_caseD_2;
        case 3:
          goto switchD_01097830_caseD_3;
        case 4:
          goto switchD_01097830_caseD_4;
        }
        break;
      case 0xd:
        FUN_0122381c(&local_b8,0x5c);
        if ((byte)local_b8 == 0) {
          FUN_0122381c(&local_88,0xfffd);
          local_78 = 5;
          uStack_68 = CONCAT44(uStack_68._4_4_,5);
          local_80 = (byte *)&local_b8;
          local_70 = &local_88;
          FUN_0070e68c(&local_80,&local_70);
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_b8._1_1_,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
        case 2:
          uVar6 = (ulong)(uVar5 + 1);
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar5),1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar6),1);
        default:
          FUN_0122381c(&local_b8,0x72);
          if ((byte)local_b8 == 0) {
            FUN_0122381c(&local_88,0xfffd);
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = (byte *)&local_b8;
            local_70 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 1:
          goto switchD_01097830_caseD_1;
        case 2:
          goto switchD_01097830_caseD_2;
        case 3:
          goto switchD_01097830_caseD_3;
        case 4:
          goto switchD_01097830_caseD_4;
        }
        break;
      case 0x22:
        FUN_0122381c(&local_b8,0x5c);
        if ((byte)local_b8 == 0) {
          FUN_0122381c(&local_88,0xfffd);
          local_78 = 5;
          uStack_68 = CONCAT44(uStack_68._4_4_,5);
          local_80 = (byte *)&local_b8;
          local_70 = &local_88;
          FUN_0070e68c(&local_80,&local_70);
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_b8._1_1_,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
        case 2:
          uVar6 = (ulong)(uVar5 + 1);
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar5),1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar6),1);
        default:
          FUN_0122381c(&local_b8,0x22);
          if ((byte)local_b8 == 0) {
            FUN_0122381c(&local_88,0xfffd);
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = (byte *)&local_b8;
            local_70 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 1:
          goto switchD_01097830_caseD_1;
        case 2:
          goto switchD_01097830_caseD_2;
        case 3:
          goto switchD_01097830_caseD_3;
        case 4:
          goto switchD_01097830_caseD_4;
        }
        break;
      default:
        if (local_b0._4_4_ != 0x5c) goto switchD_010975d0_caseD_b;
        FUN_0122381c(&local_b8,0x5c);
        if ((byte)local_b8 == 0) {
          FUN_0122381c(&local_88,0xfffd);
          local_78 = 5;
          uStack_68 = CONCAT44(uStack_68._4_4_,5);
          local_80 = (byte *)&local_b8;
          local_70 = &local_88;
          FUN_0070e68c(&local_80,&local_70);
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 4:
          lVar10 = 1;
          FUN_0121d138(param_1,local_b8._1_1_,1);
        case 3:
          uVar5 = (int)lVar10 + 1;
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + lVar10),1);
        case 2:
          uVar6 = (ulong)(uVar5 + 1);
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar5),1);
        case 1:
          FUN_0121d138(param_1,*(undefined1 *)(uVar8 + uVar6),1);
        default:
          FUN_0122381c(&local_b8,0x5c);
          if ((byte)local_b8 == 0) {
            FUN_0122381c(&local_88,0xfffd);
            local_78 = 5;
            uStack_68 = CONCAT44(uStack_68._4_4_,5);
            local_80 = (byte *)&local_b8;
            local_70 = &local_88;
            FUN_0070e68c(&local_80,&local_70);
          }
        }
        lVar10 = 0;
        uVar5 = 0;
        uVar6 = 0;
        switch((byte)local_b8) {
        case 1:
          goto switchD_01097830_caseD_1;
        case 2:
          goto switchD_01097830_caseD_2;
        case 3:
          goto switchD_01097830_caseD_3;
        case 4:
          goto switchD_01097830_caseD_4;
        }
      }
switchD_01097830_default:
      iVar1 = local_a8;
      if (local_a8 < 2) {
        iVar1 = 1;
      }
      iVar3 = iStack_98;
      if (iVar1 <= iStack_98) {
        iVar3 = iVar1;
      }
      local_b0 = CONCAT44((undefined4)local_b0,(undefined4)local_b0);
      iStack_98 = iStack_98 - iVar3;
      local_a0 = local_a0 + iVar3;
      uStack_68 = CONCAT44(uStack_94,iStack_98);
      local_70 = local_a0;
      local_a8 = FUN_012238e0((ulong)&local_b0 | 4,&local_70);
    } while (iStack_98 != 0);
  }
  return param_1;
}

