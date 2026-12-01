// rea decompile_all
// name: FUN_00f89014
// address: 0xf89014
// body: available
// range: 0xf89014-0xf8930b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f89014(undefined8 param_1,undefined8 param_2,long param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined1 auStack_e0 [8];
  undefined8 local_d8;
  char *local_d0;
  char *local_c8;
  int local_b8;
  undefined4 local_b4;
  char local_a9;
  undefined1 auStack_a8 [72];
  
  iVar1 = FUN_00f85994();
  iVar4 = 1;
  iVar5 = 1;
  do {
    iVar3 = iVar5;
    iVar5 = iVar4;
    iVar2 = FUN_00f8d234(param_2,iVar5,auStack_e0);
    iVar4 = iVar5 << 1;
  } while (iVar2 != 0);
  while (iVar3 < iVar5) {
    iVar4 = iVar5 + iVar3;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 1;
    }
    iVar4 = iVar4 >> 1;
    iVar2 = FUN_00f8d234(param_2,iVar4,auStack_e0);
    if (iVar2 != 0) {
      iVar3 = iVar4 + 1;
      iVar4 = iVar5;
    }
    iVar5 = iVar4;
  }
  iVar4 = 10;
  if ((int)(iVar5 + ~param_4) < 0x16) {
    iVar4 = -1;
  }
  if (param_3 != 0) {
    FUN_00f86e40(param_1,&DAT_002c7a0d,param_3);
  }
  iVar3 = FUN_00f85810(param_1,10);
  if (iVar3 == 0) {
    FUN_00f8946c(param_1,"stack overflow");
  }
  FUN_00f86d74(param_1,"stack traceback:");
  iVar3 = FUN_00f8d234(param_2,param_4,auStack_e0);
  if (iVar3 == 0) {
LAB_00f892d8:
    iVar5 = FUN_00f85994(param_1);
    FUN_00f8880c(param_1,iVar5 - iVar1);
    return;
  }
  iVar3 = iVar4 + -1;
  if (iVar4 != 0) goto LAB_00f89178;
  do {
    FUN_00f86d74(param_1,"\n\t...");
    iVar4 = iVar3;
    param_4 = iVar5 - 0xc;
    while( true ) {
      param_4 = param_4 + 1;
      iVar3 = FUN_00f8d234(param_2,param_4,auStack_e0);
      if (iVar3 == 0) goto LAB_00f892d8;
      iVar3 = iVar4 + -1;
      if (iVar4 == 0) break;
LAB_00f89178:
      FUN_00f8d584(param_2,&DAT_002a953e,auStack_e0);
      FUN_00f86e40(param_1,"\n\t%s:",auStack_a8);
      if (0 < local_b8) {
        FUN_00f86e40(param_1,&DAT_002741a2);
      }
      FUN_00f86d74(param_1,&DAT_002c7a11);
      iVar4 = FUN_00f89564(param_1,auStack_e0);
      if (iVar4 == 0) {
        if (*local_d0 == '\0') {
          if (*local_c8 == 'C') {
            pcVar7 = "?";
          }
          else {
            if (*local_c8 != 'm') {
              FUN_00f86e40(param_1,"function <%s:%d>",auStack_a8,local_b4);
              goto joined_r0x00f892ac;
            }
            pcVar7 = "main chunk";
          }
          FUN_00f86d74(param_1,pcVar7);
        }
        else {
          FUN_00f86e40(param_1,"%s \'%s\'",local_d0,local_d8);
        }
      }
      else {
        uVar6 = FUN_00f86764(param_1,0xffffffff,0);
        FUN_00f86e40(param_1,"function \'%s\'",uVar6);
        FUN_00f85a54(param_1,0xfffffffe,0xffffffff);
        FUN_00f859b0(param_1,0xfffffffe);
      }
joined_r0x00f892ac:
      if (local_a9 != '\0') {
        FUN_00f86d74(param_1,"\n\t(...tail calls...)");
      }
      iVar4 = FUN_00f85994(param_1);
      FUN_00f8880c(param_1,iVar4 - iVar1);
      iVar4 = iVar3;
    }
  } while( true );
}

