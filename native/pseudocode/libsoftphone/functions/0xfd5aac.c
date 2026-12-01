// rea decompile_all
// name: FUN_00fd5aac
// address: 0xfd5aac
// body: available
// range: 0xfd5aac-0xfd5d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd5aac(long param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long local_78;
  uint local_6c;
  long local_68;
  undefined4 local_48;
  char local_44 [4];
  
  if (param_3 < 2) {
    if (param_3 == 0) goto LAB_00fd5b54;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x34) / 5 + 1;
    uVar2 = 0;
    if (*(uint *)(param_1 + 0x30) != 0) {
      uVar2 = DAT_0141c028 / *(uint *)(param_1 + 0x30);
    }
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = (param_3 - 2) / uVar3;
    }
    iVar5 = 2;
    if (uVar1 * uVar3 + 1 == uVar2) {
      iVar5 = 3;
    }
    if (iVar5 + uVar1 * uVar3 == param_3) goto LAB_00fd5b54;
  }
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x30) != 0) {
    uVar3 = DAT_0141c028 / *(uint *)(param_1 + 0x30);
  }
  if (uVar3 + 1 != param_3) {
    uVar3 = *(uint *)(*(long *)(*(long *)(param_1 + 0x18) + 0x50) + 0x24);
    uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
    if (uVar3 >> 0x10 == 0 && (uVar3 & 0xffff) == 0) {
      return 0x65;
    }
    iVar5 = FUN_00fd6a4c(param_1,param_3,local_44,&local_48);
    if (iVar5 != 0) {
      return iVar5;
    }
    if (local_44[0] == '\x02') {
      if (param_4 == 0) {
        iVar5 = FUN_00fd6b6c(param_1,&local_68,&local_78,param_3,1);
        if (iVar5 != 0) {
          return iVar5;
        }
        if (local_68 != 0) {
          FUN_00fd35fc(*(undefined8 *)(local_68 + 0x68));
        }
      }
    }
    else {
      if (local_44[0] == '\x01') {
        FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xdbf4,
                     "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
        return 0xb;
      }
      iVar5 = FUN_00fd46ac(param_1,param_3,&local_68,0);
      if (iVar5 != 0) {
        return iVar5;
      }
      uVar3 = param_2;
      if (param_4 != 0) {
        uVar3 = 0;
      }
      do {
        iVar5 = FUN_00fd6b6c(param_1,&local_78,&local_6c,uVar3,(ulong)(param_4 == 0) << 1);
        if (iVar5 != 0) {
          if (local_68 == 0) {
            return iVar5;
          }
          FUN_00fd35fc(*(undefined8 *)(local_68 + 0x68));
          return iVar5;
        }
        if (local_78 != 0) {
          FUN_00fd35fc(*(undefined8 *)(local_78 + 0x68));
        }
      } while ((param_4 != 0) && (param_2 < local_6c));
      iVar5 = FUN_00fd75ec(param_1,local_68,local_44[0],local_48,local_6c,param_4);
      if (local_68 != 0) {
        FUN_00fd35fc(*(undefined8 *)(local_68 + 0x68));
      }
      if (iVar5 != 0) {
        return iVar5;
      }
    }
  }
LAB_00fd5b54:
  if (param_4 != 0) {
    return 0;
  }
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x30) != 0) {
    uVar3 = DAT_0141c028 / *(uint *)(param_1 + 0x30);
  }
  param_3 = param_3 - 3;
  do {
    uVar2 = param_3 + 2;
    if (uVar2 != uVar3 + 1) {
      if (uVar2 < 2) {
        if (param_3 != 0xfffffffe) goto LAB_00fd5be0;
      }
      else {
        uVar1 = *(uint *)(param_1 + 0x34) / 5 + 1;
        uVar4 = 0;
        if (uVar1 != 0) {
          uVar4 = param_3 / uVar1;
        }
        iVar5 = 2;
        if (uVar4 * uVar1 + 1 == uVar3) {
          iVar5 = 3;
        }
        if (uVar2 != iVar5 + uVar4 * uVar1) {
LAB_00fd5be0:
          *(undefined1 *)(param_1 + 0x23) = 1;
          *(uint *)(param_1 + 0x3c) = param_3 + 2;
          return 0;
        }
      }
    }
    param_3 = param_3 - 1;
  } while( true );
}

