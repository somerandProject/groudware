// rea decompile_all
// name: FUN_010e8b28
// address: 0x10e8b28
// body: available
// range: 0x10e8b28-0x10e8eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010e8b28(undefined8 *param_1)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined1 **ppuVar5;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  long *local_c0;
  undefined1 auStack_b8 [16];
  undefined **local_a8;
  undefined8 *puStack_a0;
  code *local_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined3 uStack_84;
  undefined ***local_80;
  undefined1 auStack_78 [16];
  char *local_68;
  undefined8 local_60;
  char *local_58;
  undefined4 local_50;
  char local_44 [4];
  char *local_40;
  undefined8 local_38;
  
  ppuVar5 = &local_e0;
  if (*(int *)(param_1 + 0x48) == 2) {
    iVar1 = FUN_010acdc4(*param_1,*(undefined4 *)(param_1 + 0x35));
    if (iVar1 == 4) {
      do {
        local_44[0] = '\0';
        local_50 = 1;
        local_58 = local_44;
        iVar1 = FUN_010accb4(*param_1,*(undefined4 *)(param_1 + 0x35),&local_58);
        if (iVar1 < 1) {
          iVar1 = FUN_010acdc4(*param_1,*(undefined4 *)(param_1 + 0x35));
          if (iVar1 == 4) {
            uStack_84 = 0;
            uStack_88 = 0;
            local_a8 = &PTR_LAB_013f3d18;
            local_80 = &local_a8;
            local_98 = FUN_010e8b28;
            uStack_90 = 0;
                    /* try { // try from 010e8cd8 to 010e8cdf has its CatchHandler @ 010e8efc */
            puStack_a0 = param_1;
            uVar2 = FUN_010acab8(*param_1,*(undefined4 *)(param_1 + 0x35),&local_a8);
            if (local_80 != (undefined ***)0x0) {
                    /* try { // try from 010e8cf4 to 010e8cfb has its CatchHandler @ 010e8ef8 */
              (*(code *)(*local_80)[3])(local_80,&local_a8);
              local_80 = (undefined ***)0x0;
            }
            if ((uVar2 & 1) != 0) {
              if (*(int *)(param_1 + 0x34) == 0) {
                return;
              }
              FUN_010e76c0(&local_c0,"/builds/master/acrobits/ali/src/ali_net_http.cpp",
                           0xa9e00000030,param_1,&LAB_010e779c,0);
                    /* try { // try from 010e8d3c to 010e8d47 has its CatchHandler @ 010e8eb4 */
              FUN_010e44b0(param_1 + 0x7a,&local_c0,*(undefined4 *)(param_1 + 0x34));
              if (local_c0 == (long *)0x0) {
                return;
              }
              (**(code **)(*local_c0 + 8))();
              return;
            }
            uVar4 = FUN_0107e9fc(3);
            local_68 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
            local_40 = "_comm.want_read()";
            local_60 = 0xa9700000030;
            local_38 = CONCAT44(local_38._4_4_,0x11);
            FUN_0121c414(auStack_b8,&local_40);
                    /* try { // try from 010e8e78 to 010e8e8f has its CatchHandler @ 010e8ee0 */
            FUN_010e5868(param_1,3,uVar4,&local_68,auStack_b8);
            ppuVar5 = (undefined1 **)auStack_b8;
          }
          else {
            iVar1 = FUN_010acdc4(*param_1,*(undefined4 *)(param_1 + 0x35));
            if (iVar1 == 6) goto LAB_010e8bfc;
            uVar4 = FUN_0107e9fc(3);
            local_68 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
            local_40 = "_comm.read()";
            local_60 = 0xaa900000030;
            local_38 = CONCAT44(local_38._4_4_,0xc);
            FUN_0121c414(auStack_d0,&local_40);
                    /* try { // try from 010e8e14 to 010e8e2b has its CatchHandler @ 010e8eec */
            FUN_010e5868(param_1,3,uVar4,&local_68,auStack_d0);
            ppuVar5 = (undefined1 **)auStack_d0;
          }
          goto LAB_010e8e94;
        }
        local_38 = CONCAT44(local_38._4_4_,1);
        local_40 = local_44;
        uVar2 = FUN_010f76ac(param_1 + 0x5f,&local_40);
        if ((uVar2 & 1) == 0) {
          local_68 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
          local_40 = "Ill-formed server response.";
          local_60 = 0xa7f00000030;
          local_38 = CONCAT44(local_38._4_4_,0x1b);
          FUN_0121c414(auStack_78,&local_40);
                    /* try { // try from 010e8da0 to 010e8dbb has its CatchHandler @ 010e8f10 */
          FUN_010e5868(param_1,0,&PTR_PTR_0141d748,&local_68,auStack_78);
          ppuVar5 = (undefined1 **)auStack_78;
          goto LAB_010e8e94;
        }
      } while (*(char *)(param_1 + 0x71) == '\0');
      if (*(char *)(param_1 + 0x7f) != '\0') {
        *(undefined1 *)(param_1 + 0x7f) = 0;
        FUN_0109ef70(param_1 + 0x7d);
        plVar3 = (long *)param_1[0x7c];
        param_1[0x7c] = 0;
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 8))();
        }
      }
      FUN_010ea990(param_1);
    }
    else {
      iVar1 = FUN_010acdc4(*param_1,*(undefined4 *)(param_1 + 0x35));
      if (iVar1 == 6) {
LAB_010e8bfc:
        if ((*(int *)(param_1 + 0x48) != 3) &&
           (*(undefined4 *)(param_1 + 0x48) = 3, *(char *)(param_1 + 0x7f) != '\0')) {
          *(undefined1 *)(param_1 + 0x7f) = 0;
          FUN_0109ef70(param_1 + 0x7d);
          plVar3 = (long *)param_1[0x7c];
          param_1[0x7c] = 0;
          if (plVar3 != (long *)0x0) {
            (**(code **)(*plVar3 + 8))();
          }
        }
      }
      else {
        uVar4 = FUN_0107e9fc(3);
        local_e0 = (undefined1 *)((long)&uStack_d8 + 4);
        local_40 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
        local_38 = 0xab500000030;
        uStack_d8 = 0;
                    /* try { // try from 010e8c74 to 010e8c87 has its CatchHandler @ 010e8f1c */
        FUN_010e5868(param_1,3,uVar4,&local_40,&local_e0);
LAB_010e8e94:
        FUN_0121c4d4(ppuVar5);
      }
      FUN_0109f05c(param_1 + 0x77);
    }
  }
  return;
}

